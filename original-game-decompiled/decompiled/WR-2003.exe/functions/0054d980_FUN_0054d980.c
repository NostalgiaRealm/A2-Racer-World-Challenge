
/* ==== FUN_0054d980 @ 0054d980 ==== 
 * signature: undefined FUN_0054d980(void)
 * body: 0054d980-0054da0b
 */

void __thiscall FUN_0054d980(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = param_2;
  *(undefined4 *)(param_1 + 0x2c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x20) = 0x40a00000;
  uVar1 = FUN_00491620((undefined4 *)(param_1 + 0x24));
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  uVar1 = FUN_00491620((undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


