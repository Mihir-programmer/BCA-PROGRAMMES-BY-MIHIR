import sqlite3

def create_table():
    
    db=sqlite3.connect('mihir.db')
    cur=db.cursor() 

    try: 
        table_name=input("Enter table name to be created: ")
        columnn=input("Enter column names: ")
        qry=f"create table if not exists {table_name} ({columnn});"
        cur.execute(qry)
        db.commit()
        print("Table created successfull...!!!")
    
    except sqlite3.Error as e:
        print(f"Error : {e}")
        db.rollback()
    finally: 
        db.close()


def insert_records():
    db = sqlite3.connect('mihir.db')
    cur = db.cursor()

    try:
        table_name = input("Enter table name: ")
        columns = input("Enter column names (e.g. id, name): ")
        values = input("Enter values (e.g. 1, 'Mihir'): ")

        placeholders = ', '.join(['?' for _ in values.split(',')])
        qry = f"insert into {table_name} ({columns}) values ({placeholders});"
        cur.execute(qry, [v.strip().strip("'") for v in values.split(',')])
        db.commit()
        print("Record inserted successfully!")

    except sqlite3.Error as e:
        print(f" Error: {e}")
        db.rollback()
    finally:
        db.close()


def update_records():
    db = sqlite3.connect('mihir.db')
    cur = db.cursor()

    try:
        table_name = input("Enter table name: ")
        columns = input("Enter column names (e.g. id, name): ")
        new_values = input("Enter values (e.g. 1, 'Mihir'): ")
        condition= input("Enter conditional column names (e.g. id, name): ")

        qry = f"update {table_name} set {columns}=? where {condition}; "
        cur.execute(qry,(new_values,))
        db.commit()
        print(" Record inserted successfully..!!!")

    except sqlite3.Error as e:
        print(f" Error: {e}")
        db.rollback()
    finally:
        db.close()


def delete_records():
    db = sqlite3.connect('mihir.db')
    cur = db.cursor()

    try:
        table_name = input("Enter table name: ")
        condition= input("Enter conditional column names (e.g. id, name): ")

        qry = f"delete from {table_name} where {condition};"
        cur.execute(qry)
        db.commit()
        print(" Record deleted successfully..!!!")

    except sqlite3.Error as e:
        print(f" Error: {e}")
        db.rollback()
    finally:
        db.close()

def fetch_records():
    db = sqlite3.connect('mihir.db')
    cur = db.cursor()
    try:
        table_name = input("Enter table name: ")
        qry = f"select * from {table_name};"
        cur.execute(qry)
        rows = cur.fetchall()
        for row in rows:
            print(row)
    except sqlite3.Error as e:
        print(f" Error: {e}")
    finally:
        db.close()


def main():
    while True:
        print("1. Create Table")
        print("2. Insert Records")
        print("3. Update Records")
        print("4. Delete Records")
        print("5. Fetch Records")
        print("6. Exit")

        choice = input("Enter your choice (1–6): ")

        if choice == '1':
            create_table()
        elif choice == '2':
            insert_records()
        elif choice == '3':
            update_records()
        elif choice == '4':
            delete_records()
        elif choice == '5':
            fetch_records()
        elif choice == '6':
            print("Goodbye!")
            break
        else:
            print("Invalid choice. Try again.")

        again = input("Do you want to continue? (y/n): ")
        if again.lower() != 'y':
            print("Session ended.")
            break

main()