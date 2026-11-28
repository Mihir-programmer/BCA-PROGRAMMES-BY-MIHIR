rollno=int(input("enter your roll number"))
name=input("enter your name")
s=float(input("enter your marks of science"))
m=float(input("enter your marks of maths"))
sa=float(input("enter your marks of sanskrit"))
c=float(input("enter your marks of cppm"))
d=float(input("enter your marks of dpa"))
total=s+m+sa+c+d
percentage=(total/250)*100
print("The marks of rollno ",rollno,"and total is: ",total)
print("your percentage is: ",percentage)
