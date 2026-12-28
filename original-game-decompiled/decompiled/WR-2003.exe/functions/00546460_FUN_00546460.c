
/* ==== FUN_00546460 @ 00546460 ==== 
 * signature: undefined FUN_00546460(void)
 * body: 00546460-005464b4
 */

undefined4 * __thiscall FUN_00546460(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004c3f00(param_2);
  param_1[3] = param_3;
  param_1[4] = 0x42c80000;
  param_1[5] = 0x42c80000;
  param_1[6] = 0x41f00000;
  param_1[7] = 0xc2200000;
  param_1[8] = 0xc3480000;
  param_1[9] = 0x41200000;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_0061c958;
  FUN_00546530();
  return param_1;
}


