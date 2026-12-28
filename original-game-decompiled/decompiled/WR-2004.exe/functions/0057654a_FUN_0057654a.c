
/* ==== FUN_0057654a @ 0057654a ==== 
 * signature: undefined FUN_0057654a(void)
 * body: 0057654a-0057654b
 */

void __fastcall FUN_0057654a(int param_1,char param_2)

{
  int in_EAX;
  char *unaff_EDI;
  
  *unaff_EDI = *unaff_EDI + (char)param_1;
  cRam3e005765 = cRam3e005765 + (char)((uint)in_EAX >> 8);
  *(char *)(in_EAX + 0x56909090) = *(char *)(in_EAX + 0x56909090) + param_2;
  if (unaff_EDI != (char *)0x0) {
    if (*(int *)(unaff_EDI + 0xfc) < 4) {
      FUN_005767c0(param_1 + 0xc);
      return;
    }
    switch(*(undefined4 *)(unaff_EDI + 0x16c)) {
    case 0:
      FUN_005767c0(param_1 + 0x10);
      break;
    case 1:
      FUN_005767c0(param_1 + 0x14);
      break;
    case 2:
      FUN_005767c0(param_1 + 0x18);
      if (unaff_EDI == *(char **)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      break;
    case 3:
      if (unaff_EDI == *(char **)(param_1 + 0x20)) {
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


