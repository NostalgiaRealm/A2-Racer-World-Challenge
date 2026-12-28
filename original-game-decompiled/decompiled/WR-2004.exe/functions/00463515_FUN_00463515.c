
/* ==== FUN_00463515 @ 00463515 ==== 
 * signature: undefined FUN_00463515(void)
 * body: 00463515-00463517
 */

void __fastcall FUN_00463515(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  uint in_EAX;
  char cVar4;
  int unaff_ESI;
  
  *(int *)(unaff_ESI + in_EAX * 2) = unaff_ESI;
  *(char *)(param_1 + 0x59004634) = *(char *)(param_1 + 0x59004634) + (char)(in_EAX >> 8);
  *(char *)(param_1 + 0x34) = *(char *)(param_1 + 0x34) + (char)((uint)param_2 >> 8);
  pcVar1 = (char *)((in_EAX ^ 0x46) + 0x90909090);
  *pcVar1 = *pcVar1 + (char)param_2;
  cVar4 = (char)param_3;
  piVar2 = (int *)(param_1 + 0x300);
  if (cVar4 != *(char *)(param_1 + 0x324)) {
    if ((*(char *)(param_1 + 0x310) != '\0') &&
       (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) == '\0')) {
      (**(code **)(*piVar2 + 0x1c))(param_3);
      (**(code **)(*piVar2 + 0x18))(param_3);
      *(char *)(param_1 + 0x324) = cVar4;
      return;
    }
    cVar3 = (**(code **)(*piVar2 + 0x14))(param_3,unaff_ESI + 1);
    if (cVar3 != '\0') {
      *(undefined1 *)(param_1 + 0x322) = *(undefined1 *)(param_1 + 0x323);
      *(char *)(param_1 + 0x323) = cVar4;
    }
    *(undefined1 *)(param_1 + 0x322) = *(undefined1 *)(param_1 + 0x323);
    (**(code **)(*piVar2 + 0x18))(param_3);
    *(char *)(param_1 + 0x324) = cVar4;
  }
  return;
}


