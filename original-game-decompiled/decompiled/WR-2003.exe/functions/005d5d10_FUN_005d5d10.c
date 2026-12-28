
/* ==== FUN_005d5d10 @ 005d5d10 ==== 
 * signature: undefined FUN_005d5d10(void)
 * body: 005d5d10-005d5d89
 */

void __thiscall FUN_005d5d10(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00434240();
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = FUN_00423d90(0x30);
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


