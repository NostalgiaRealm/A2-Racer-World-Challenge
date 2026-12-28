
/* ==== FUN_00414e50 @ 00414e50 ==== 
 * signature: undefined FUN_00414e50(void)
 * body: 00414e50-00414e62
 */

void __thiscall FUN_00414e50(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


