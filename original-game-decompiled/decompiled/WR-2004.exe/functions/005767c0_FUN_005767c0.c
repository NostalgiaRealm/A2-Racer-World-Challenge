
/* ==== FUN_005767c0 @ 005767c0 ==== 
 * signature: undefined FUN_005767c0(void)
 * body: 005767c0-0057682e
 */

void FUN_005767c0(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_2 + 0xe8);
  piVar4 = (int *)*param_1;
  if ((piVar4 != (int *)0x0) && (*(int *)(piVar4[1] + 0xe8) <= iVar1)) {
    if (iVar1 == *(int *)(piVar4[1] + 0xe8)) {
      *param_1 = *piVar4;
      thunk_FUN_00479b20(piVar4);
      return;
    }
    piVar2 = (int *)*piVar4;
    if ((int *)*piVar4 != (int *)0x0) {
      while (piVar3 = piVar2, *(int *)(piVar3[1] + 0xe8) < iVar1) {
        piVar2 = (int *)*piVar3;
        piVar4 = piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          return;
        }
      }
      if (iVar1 == *(int *)(piVar3[1] + 0xe8)) {
        *piVar4 = *piVar3;
        thunk_FUN_00479b20(piVar3);
      }
    }
  }
  return;
}


