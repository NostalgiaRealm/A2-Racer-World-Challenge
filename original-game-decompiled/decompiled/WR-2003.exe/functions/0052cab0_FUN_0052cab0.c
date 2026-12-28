
/* ==== FUN_0052cab0 @ 0052cab0 ==== 
 * signature: undefined FUN_0052cab0(void)
 * body: 0052cab0-0052caf5
 */

void __thiscall FUN_0052cab0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  uVar2 = 2;
  FUN_0053baf0(2);
  iVar1 = FUN_0053bb30(uVar2);
  iVar1 = (iVar1 * *(int *)(param_1 + 0x7c)) / 0x15;
  FUN_0053baf0(iVar1);
  FUN_0053bab0(iVar1);
  return;
}


