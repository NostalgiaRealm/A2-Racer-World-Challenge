
/* ==== FUN_0042c0f0 @ 0042c0f0 ==== 
 * signature: undefined FUN_0042c0f0(void)
 * body: 0042c0f0-0042c116
 */

void __thiscall FUN_0042c0f0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_2[1];
  iVar2 = *param_2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  if (piVar1 != (int *)0x0) {
    *piVar1 = iVar2;
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + -1;
    return;
  }
  *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + -1;
  *(int *)(param_1 + 0x20) = iVar2;
  return;
}


