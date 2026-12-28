
/* ==== FUN_004fa550 @ 004fa550 ==== 
 * signature: undefined FUN_004fa550(void)
 * body: 004fa550-004fa58b
 */

void __thiscall FUN_004fa550(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004fa0d0(param_2);
  thunk_FUN_00554af6((int *)(param_1 + 0x28),1,4,param_2);
  iVar1 = *(int *)(param_1 + 0x28);
  if (0 < iVar1) {
    thunk_FUN_00554af6(*(undefined4 *)(param_1 + 0x24),1,iVar1,param_2);
  }
  return;
}


