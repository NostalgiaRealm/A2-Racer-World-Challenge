
/* ==== FUN_00492010 @ 00492010 ==== 
 * signature: undefined FUN_00492010(void)
 * body: 00492010-0049208b
 */

void __thiscall FUN_00492010(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  *(char *)(param_1 + 0x30) = (char)param_2;
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(0,param_1);
  }
  FUN_00432ee0(param_2 & 0xff);
  if ((char)param_2 == '\0') {
    FUN_00433210();
  }
  else {
    FUN_00432f50();
  }
  if ((*(char *)(param_1 + 0x11c) == '\0') && (iVar1 = 0, 0 < *(int *)(param_1 + 0x1b8))) {
    piVar2 = (int *)(param_1 + 200);
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 0xc))(param_2);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x1b8));
  }
  return;
}


