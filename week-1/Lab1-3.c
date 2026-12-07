#include<stdio.h>
int main()
{
  float preGrade = 1.75;
  int preCredit = 21;
  int credit = 18;
  float requiredGrade = 2.00;
  //-------------------------
  int total_credit = preCredit + credit;
  float grade = (requiredGrade * total_credit - preGrade * preCredit)/credit;
  printf("The GPA this semester should be %.2f\n", grade);

  return 0;
}