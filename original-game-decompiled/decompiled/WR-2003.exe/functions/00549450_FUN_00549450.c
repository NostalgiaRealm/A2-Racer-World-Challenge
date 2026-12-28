
/* ==== FUN_00549450 @ 00549450 ==== 
 * signature: undefined FUN_00549450(void)
 * body: 00549450-005494c1
 */

undefined4 * __thiscall
FUN_00549450(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  FUN_0054e1a0(param_4,param_5,param_2,param_3);
  FUN_00477f50(s_Unknown_00640538);
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0xbf800000;
  param_1[0x68] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x69) = 1;
  *(undefined1 *)(param_1 + 0x6b) = 1;
  *param_1 = &PTR_FUN_0061cae8;
  return param_1;
}


