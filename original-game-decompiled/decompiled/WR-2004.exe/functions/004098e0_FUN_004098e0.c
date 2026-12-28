
/* ==== FUN_004098e0 @ 004098e0 ==== 
 * signature: undefined FUN_004098e0(void)
 * body: 004098e0-0040993a
 */

void __thiscall FUN_004098e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[0x38] = DAT_00658938;
  param_1[0x39] = DAT_0065893c;
  param_1[0x3a] = DAT_00658940;
  (**(code **)(*param_1 + 0x2c))(param_2,param_3);
  param_1[0x11] = param_1[0x14];
  param_1[0x12] = param_1[0x15];
  param_1[0x13] = param_1[0x16];
  (**(code **)(*param_1 + 0x40))(param_2,param_3);
  return;
}


