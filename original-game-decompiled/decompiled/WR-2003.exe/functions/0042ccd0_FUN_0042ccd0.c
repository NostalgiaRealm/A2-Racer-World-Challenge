
/* ==== FUN_0042ccd0 @ 0042ccd0 ==== 
 * signature: undefined FUN_0042ccd0(void)
 * body: 0042ccd0-0042ccf3
 */

void __thiscall FUN_0042ccd0(int param_1,int *param_2)

{
  int iVar1;
  
  param_2[0x1c] = param_1;
  iVar1 = *(int *)(param_1 + 0x20);
  param_2[1] = 0;
  *param_2 = iVar1;
  *(int **)(param_1 + 0x20) = param_2;
  if (iVar1 != 0) {
    *(int **)(iVar1 + 4) = param_2;
  }
  *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + 1;
  return;
}


