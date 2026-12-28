
/* ==== FUN_005416b0 @ 005416b0 ==== 
 * signature: undefined FUN_005416b0(void)
 * body: 005416b0-00541726
 */

undefined4 * __thiscall
FUN_005416b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004c02f0(param_2);
  param_1[3] = param_4;
  *param_1 = &PTR_FUN_00610a84;
  param_1[4] = 0x3eb33333;
  param_1[5] = 0x3f333333;
  param_1[6] = 0x42480000;
  param_1[7] = 0x41a00000;
  param_1[8] = 0x42c80000;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  *(undefined1 *)((int)param_1 + 0x26) = 1;
  param_1[10] = DAT_00657f68;
  DAT_00657f68 = DAT_00657f68 + 1;
  param_1[0xb] = param_3;
  *param_1 = &PTR_FUN_00610a58;
  FUN_00541770();
  return param_1;
}


