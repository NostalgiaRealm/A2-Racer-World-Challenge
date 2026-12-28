
/* ==== FUN_00409a30 @ 00409a30 ==== 
 * signature: undefined FUN_00409a30(void)
 * body: 00409a30-00409a8a
 */

void __thiscall FUN_00409a30(int *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[0x38] = DAT_00666fb8;
  param_1[0x39] = DAT_00666fbc;
  param_1[0x3a] = DAT_00666fc0;
  (**(code **)(*param_1 + 0x2c))(param_2,param_3);
  param_1[0x11] = param_1[0x14];
  param_1[0x12] = param_1[0x15];
  param_1[0x13] = param_1[0x16];
  (**(code **)(*param_1 + 0x40))(param_2,param_3);
  return;
}


