
/* ==== FUN_00507820 @ 00507820 ==== 
 * signature: undefined FUN_00507820(void)
 * body: 00507820-00507858
 */

undefined4 * __fastcall FUN_00507820(undefined4 *param_1)

{
  param_1[1] = 0;
  *(undefined4 *)((int)param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *param_1 = &PTR_FUN_0061aa60;
  FUN_00507910();
  return param_1;
}


