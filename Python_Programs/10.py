#wap to print reverse and palindrom
n=int(input("enter nuber: "))
rev=0
t=n
while t>0:
    rev=(rev*10)+t%10
    t//=10

print("the reverse number is :",rev)
if n==rev:
    print(n,"is palindrome")
else:
    print(n,"is not palindrome")
