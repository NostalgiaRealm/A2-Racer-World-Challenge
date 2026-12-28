
/* ==== FUN_004ff010 @ 004ff010 ==== 
 * signature: undefined FUN_004ff010(void)
 * body: 004ff010-004ff04b
 */

void __thiscall FUN_004ff010(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004febb0(param_2);
  FUN_004fe320((int *)(param_1 + 0x28),1,4,param_2);
  iVar1 = *(int *)(param_1 + 0x28);
  if (0 < iVar1) {
    FUN_004fe320(*(undefined4 *)(param_1 + 0x24),1,iVar1,param_2);
  }
  return;
}


