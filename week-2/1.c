#include <stdio.h>
int main()
{
    char input[20] = ""; // ตัวแปร input เรียกว่า... ขนาด 20 bytes
    //เวลาจะเก็บข้อมูลให้เก็บอย่างน้อยมากกว่าที่ต้องการ 2 ช่อง เพราะ array มันจะเก็บ "\0" เสมอ
    printf("Input: ");
    //gets(input); ไม่ใช้ฟังก์ชันนี้แล้วเพราะไม่ปลอดภัย
    fgets(input, 20, stdin); //stdin = standard input keyboard
    //atoi(), atol() อันนี้เป็น double, atof() อันนี้เป็น float, atoll() อันนี้เป็น long long
    int age = atoi(input); //atoi = array to integer
    printf("age is %d\n", age);

    char c = getchar(); //ดึงแค่ตัวแรก

    //printf("%s\n", input);
    return 0;
}