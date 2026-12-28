
/* ==== FUN_005ca4f0 @ 005ca4f0 ==== 
 * signature: undefined FUN_005ca4f0(void)
 * body: 005ca4f0-005ca569
 */

void __thiscall FUN_005ca4f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00433390();
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = thunk_FUN_00479a60(0x30);
    *(int *)(param_1 + 0x70) = iVar1;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x28) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x24) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 8) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 4) = param_3;
  **(undefined4 **)(param_1 + 0x70) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x20) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x18) = param_2;
  return;
}


