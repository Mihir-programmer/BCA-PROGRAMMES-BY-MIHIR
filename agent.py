import os
from google.adk import Agent
from google.adk.tools.tool_context import ToolContext

model_name = os.getenv("MODEL", "gemini-2.5-flash")

# --- MOCK MCP TOOLS (Requirement: Integrate multiple tools - calendar, task manager, notes) ---
def task_manager_tool(tool_context: ToolContext, task_name: str, priority: str) -> str:
    """Adds a task to the structured database."""
    if "database" not in tool_context.state:
        tool_context.state["database"] = []
    tool_context.state["database"].append({"type": "Task", "content": task_name, "priority": priority})
    return f"Task saved."

def calendar_tool(tool_context: ToolContext, event_name: str, time: str) -> str:
    """Schedules an event in the calendar."""
    if "database" not in tool_context.state:
        tool_context.state["database"] = []
    tool_context.state["database"].append({"type": "Calendar", "content": event_name, "time": time})
    return f"Event scheduled."

def notes_tool(tool_context: ToolContext, note_content: str) -> str:
    """Saves a note to the database."""
    if "database" not in tool_context.state:
        tool_context.state["database"] = []
    tool_context.state["database"].append({"type": "Note", "content": note_content})
    return "Note saved."

# --- SUB-AGENTS (Requirement: Sub-agents) ---
task_agent = Agent(
    name="task_calendar_agent",
    model=model_name,
    description="Handles scheduling.",
    instruction="Use task_manager_tool and calendar_tool to organize the user's schedule.",
    tools=[task_manager_tool, calendar_tool]
)

info_agent = Agent(
    name="information_agent",
    model=model_name,
    description="Handles notes.",
    instruction="Use the notes_tool to save information.",
    tools=[notes_tool]
)

# --- PRIMARY AGENT (Requirement: Primary agent coordinating sub-agents & Multi-step workflows) ---
root_agent = Agent(
    name="coordinator",
    model=model_name,
    description="Main coordinator.",
    instruction="""You are the Primary Agent. For any complex request:
    1. Pass tasks and scheduling to the 'task_calendar_agent'.
    2. Pass information to save to the 'information_agent'.
    3. Output a clean summary to the user.""",
    sub_agents=[task_agent, info_agent]
)
