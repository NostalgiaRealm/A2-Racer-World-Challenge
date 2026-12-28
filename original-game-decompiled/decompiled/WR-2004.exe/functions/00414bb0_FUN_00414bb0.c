
/* ==== FUN_00414bb0 @ 00414bb0 ==== 
 * signature: undefined FUN_00414bb0(void)
 * body: 00414bb0-00414bc2
 */

void __thiscall FUN_00414bb0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


