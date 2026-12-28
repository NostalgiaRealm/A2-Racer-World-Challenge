
/* ==== FUN_00579600 @ 00579600 ==== 
 * signature: undefined FUN_00579600(void)
 * body: 00579600-00579615
 */

void __thiscall FUN_00579600(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


