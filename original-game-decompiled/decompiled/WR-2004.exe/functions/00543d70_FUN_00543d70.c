
/* ==== FUN_00543d70 @ 00543d70 ==== 
 * signature: undefined FUN_00543d70(void)
 * body: 00543d70-00543de1
 */

undefined4 * __thiscall
FUN_00543d70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_005489c0(param_4,param_5,param_2,param_3);
  FUN_00475d20(s_Unknown_00632238);
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0xbf800000;
  param_1[0x68] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6b) = 1;
  *param_1 = &PTR_FUN_00610bc4;
  return param_1;
}


