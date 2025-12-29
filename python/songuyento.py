number=int(input("Nhap so:"))
if number<2:
    print("khong phai so nguyen to")
else:
    for i in range (2, int(number**0.5) + 1):
        if number % i == 0:
            print("khong phai so nguyen to")
        else: print("co la so nguyen to")
