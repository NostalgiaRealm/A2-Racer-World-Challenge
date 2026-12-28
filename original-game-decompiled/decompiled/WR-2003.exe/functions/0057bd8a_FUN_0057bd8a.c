
/* ==== FUN_0057bd8a @ 0057bd8a ==== 
 * signature: undefined FUN_0057bd8a(void)
 * body: 0057bd8a-0057bd8b
 */

void __fastcall FUN_0057bd8a(int param_1,char param_2)

{
  int in_EAX;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  *(char *)(unaff_EBP + -0x43) = *(char *)(unaff_EBP + -0x43) + (char)((uint)in_EAX >> 8);
  *(char *)(unaff_ESI + -0x43) = *(char *)(unaff_ESI + -0x43) + unaff_BH;
  *(char *)(in_EAX + 0x56909090) = *(char *)(in_EAX + 0x56909090) + param_2;
  if (unaff_EDI != 0) {
    if (*(int *)(unaff_EDI + 0xfc) < 4) {
      FUN_0057bfd0(param_1 + 0xc);
      return;
    }
    switch(*(undefined4 *)(unaff_EDI + 0x16c)) {
    case 0:
      FUN_0057bfd0(param_1 + 0x10);
      break;
    case 1:
      FUN_0057bfd0(param_1 + 0x14);
      break;
    case 2:
      FUN_0057bfd0(param_1 + 0x18);
      if (unaff_EDI == *(int *)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      break;
    case 3:
      if (unaff_EDI == *(int *)(param_1 + 0x20)) {
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
    }
    if ((((*(int *)(param_1 + 0x10) == 0) && (*(int *)(param_1 + 0x14) == 0)) &&
        (*(int *)(param_1 + 0x18) == 0)) && (*(int *)(param_1 + 0x20) == 0)) {
      *(undefined1 *)(param_1 + 8) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


