#include <stdio.h>

void show_menu() {
  printf("\n");
  printf("============================\n");
  printf("      ARAB HUB - PS4\n");
  printf("============================\n");
  printf("1 - تفعيل الذهب GoldHEN\n");
  printf("2 - تفعيل الهين HEN\n");
  printf("3 - الالعاب\n");
  printf("4 - الاعدادات\n");
  printf("0 - خروج\n");
  printf("============================\n");
  printf("اختر رقم: ");
}

int main() {
  int choice = -1;

  printf("ArabHub Started - Welcome!\n");

  while(choice != 0) {
    show_menu();
    scanf("%d", &choice);

    if(choice == 1) {
      printf("\n>> جاري تفعيل GoldHEN...\n");
      printf(">> تم التفعيل بنجاح! \n");
    }
    else if(choice == 2) {
      printf("\n>> جاري تفعيل HEN...\n");
      printf(">> تم التفعيل بنجاح! \n");
    }
    else if(choice == 3) {
      printf("\n>> قائمة الالعاب - قريبا...\n");
    }
    else if(choice == 4) {
      printf("\n>> الاعدادات - قريبا...\n");
    }
    else if(choice == 0) {
      printf("\n>> شكرا لاستخدام ArabHub!\n");
    }
    else {
      printf("\n>> خيار غلط، جرب مرة ثانية\n");
    }
  }
  return 0;
}
