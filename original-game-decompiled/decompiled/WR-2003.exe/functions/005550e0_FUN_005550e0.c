
/* ==== FUN_005550e0 @ 005550e0 ==== 
 * signature: undefined FUN_005550e0(void)
 * body: 005550e0-005550f9
 */

void __thiscall FUN_005550e0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + param_3 * 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


