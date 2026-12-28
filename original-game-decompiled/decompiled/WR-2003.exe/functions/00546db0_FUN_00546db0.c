
/* ==== FUN_00546db0 @ 00546db0 ==== 
 * signature: undefined FUN_00546db0(void)
 * body: 00546db0-00546e26
 */

undefined4 * __thiscall
FUN_00546db0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004c3f00(param_2);
  param_1[3] = param_4;
  *param_1 = &PTR_FUN_0061c9b0;
  param_1[4] = 0x3eb33333;
  param_1[5] = 0x3f333333;
  param_1[6] = 0x42480000;
  param_1[7] = 0x41a00000;
  param_1[8] = 0x42c80000;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  *(undefined1 *)((int)param_1 + 0x26) = 1;
  param_1[10] = DAT_006665b4;
  DAT_006665b4 = DAT_006665b4 + 1;
  param_1[0xb] = param_3;
  *param_1 = &PTR_FUN_0061c984;
  FUN_00546e70();
  return param_1;
}


