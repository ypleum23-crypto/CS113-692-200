#CS113-692
##6910451422

##Week 1

1.)การสร้าง Repository และเชื่อมต่อ Repository ของ Github เข้ากับไฟล์งาน

2.)การ compile ไฟล์นามสกุล.c และการprint output

3.)type ของตัวแปร :

    int, float, double, long, unsigned, char, char[] (string)

4.)การปริ้นตัวแปรแต่ละ type :

    int: %d หรือ %i, float & double: %f, long: %l, unsinged: %u, char: %c, char[]: %s
    (long และ unsigned สามารถคอมโบกับ type อื่นได้) เช่น
    
    - long long int : %lld
    
    - long double : %Lf
    
    - unsigned int : %u

.....................................................................................


##Week 2

1.)การรับinputจากkeyboard : getchar() - รับตัวเดียว (character - ''), fgets(variable, size, stdin(standard input)) - รับค่า string ""

2.)การแปลงค่าstringเป็นtypeอื่น :

    string --> int : atoi(string)
    
    string --> float : atof(string)
    
    ** สำหรับ character '' แปลงเป็นจำนวนเต็มจะได้ตามลำดับ ASCII (ตัว a --> 97)
    
3.)ค่าความจริง : เป็น int 0, 1 ไม่มี true หรือ false

    logical operators : && และ, || หรือ, ! ไม่
    
4.)if, else, else if condition : ถ้าในเงื่อนไขมีแค่คำสั่งเดียวไม่ต้องมี{}ก็ได้ ถ้าหลายคำสั่งต้องมี

    Ex : if () {} else if () {} else {}
    
5.)While and For loop : while(i <= 5){}, for(int i; i <= 5; i++){}

6.)ค่า pi : #include <math.h> และเรียกใช้ M_PI

.....................................................................................
