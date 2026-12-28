
/* ==== FUN_0048fcb0 @ 0048fcb0 ==== 
 * signature: undefined FUN_0048fcb0(void)
 * body: 0048fcb0-0048fd28
 */

void __thiscall FUN_0048fcb0(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  
  *(char *)(param_1 + 0x30) = (char)param_2;
  if (*(code **)(param_1 + 4) != (code *)0x0) {
    (**(code **)(param_1 + 4))(0,param_1);
  }
  FUN_004320e0(param_2 & 0xff);
  if ((char)param_2 == '\0') {
    FUN_00432410();
  }
  else {
    FUN_00432150();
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


