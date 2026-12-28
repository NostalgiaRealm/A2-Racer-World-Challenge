
/* ==== FUN_005ca7a0 @ 005ca7a0 ==== 
 * signature: undefined FUN_005ca7a0(void)
 * body: 005ca7a0-005ca81a
 */

void __thiscall FUN_005ca7a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00433390();
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = thunk_FUN_00479a60(0x30);
    *(int *)(param_1 + 0x70) = iVar1;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x1c) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x18) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x14) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x10) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0xc) = param_3;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x2c) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x28) = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x24) = param_2;
  return;
}


