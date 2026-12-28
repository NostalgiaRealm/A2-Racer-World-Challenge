
/* ==== FUN_0044b3b0 @ 0044b3b0 ==== 
 * signature: undefined FUN_0044b3b0(void)
 * body: 0044b3b0-0044b3e2
 */

void __fastcall FUN_0044b3b0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x34);
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(&DAT_00663d78 + piVar2[-4] * 4))(*piVar2);
    }
    *piVar2 = 0;
    piVar2[-7] = 0;
    piVar2[-4] = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


