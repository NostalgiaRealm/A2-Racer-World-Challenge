
/* ==== FUN_00555100 @ 00555100 ==== 
 * signature: undefined FUN_00555100(void)
 * body: 00555100-00555125
 */

void __thiscall FUN_00555100(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_005550a0(param_3);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + iVar1 * 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


