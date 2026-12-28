
/* ==== FUN_0044b6c0 @ 0044b6c0 ==== 
 * signature: undefined FUN_0044b6c0(void)
 * body: 0044b6c0-0044b6ee
 */

void FUN_0044b6c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x34);
  iVar2 = 3;
  do {
    if (*piVar1 != 0) {
      (**(code **)(&DAT_00664000 + piVar1[-4] * 4))(*piVar1,piVar1[-7]);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


