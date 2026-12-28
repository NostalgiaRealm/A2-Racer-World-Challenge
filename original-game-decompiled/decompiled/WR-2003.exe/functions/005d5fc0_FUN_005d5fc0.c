
/* ==== FUN_005d5fc0 @ 005d5fc0 ==== 
 * signature: undefined FUN_005d5fc0(void)
 * body: 005d5fc0-005d603a
 */

void __thiscall FUN_005d5fc0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  FUN_00434240();
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar1 = FUN_00423d90(0x30);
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


