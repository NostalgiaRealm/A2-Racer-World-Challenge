
/* ==== FUN_00449f00 @ 00449f00 ==== 
 * signature: undefined FUN_00449f00(void)
 * body: 00449f00-00449f30
 */

void FUN_00449f00(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x34);
  iVar2 = 3;
  do {
    if (*piVar1 != 0) {
      (**(code **)(&DAT_00655b18 + piVar1[-4] * 4))(*piVar1,piVar1[-7]);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


