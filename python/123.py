123
# VD tuple
fruits=("apple", "mango", "banana")
print(fruits)
# Cap nhat tuple
tg=list(fruits)
tg[0]="kiwi"
fruits=tuple(tg)
fruits=fruits+fruits
print(fruits)

#VD set
set1={"apple", "banana"}
set2={1,2,3,4,5}
set3={"Trang", 18, "co nang thu gian", "NEU"}
print(set3)
tuple1=("dookki")
set4=set(tuple1)
print(set4)
for x in set3:
    print(x)

# vidu Dictionary
    dict1 = {
        "brand": "dookki",
        "model": "Chang",
        "year": 2006
    }
    print(dict1)
    dict2 = dict(brand="channel", model="jennie", year="2022")
    print(dict2)
    # vd if khong co else
    a = int(input("nhap so a:  "))
    b = int(input("nhap so b:  "))
    if a > b:
        print("a lon hon b")
    elif a == b:
        print(" a bang b")
    else:
        print("a nho hon b")

        //hình như là cái app đang dùng là pycharm nó chạy trên pycharm nên vscode đang k hiểu . đổi sang openwwith vscode lại chạy đc

