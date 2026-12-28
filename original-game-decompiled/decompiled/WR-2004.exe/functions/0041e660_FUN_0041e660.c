
/* ==== FUN_0041e660 @ 0041e660 ==== 
 * signature: undefined FUN_0041e660(void)
 * body: 0041e660-0041e6d7
 */

void __thiscall FUN_0041e660(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  uVar3 = ((uint)(param_2 * 0x65) >> 8) + param_2 * 0x3e9 & *param_1 - 1U;
  piVar1 = (int *)(param_1[3] + uVar3 * 4);
  piVar5 = (int *)*piVar1;
  piVar4 = (int *)0x0;
  if (piVar5 != (int *)0x0) {
    while (piVar5[3] != param_2) {
      piVar2 = (int *)*piVar5;
      piVar4 = piVar5;
      piVar5 = piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
    }
    if (piVar4 == (int *)0x0) {
      *piVar1 = *piVar5;
    }
    else {
      *piVar4 = *piVar5;
    }
    if (piVar5 == *(int **)(param_1[2] + uVar3 * 4)) {
      FUN_0041e4e0(piVar5,uVar3);
    }
    thunk_FUN_00479b20(piVar5);
    param_1[4] = param_1[4] + -1;
  }
  return;
}


