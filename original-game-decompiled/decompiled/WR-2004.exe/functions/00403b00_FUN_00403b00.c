
/* ==== FUN_00403b00 @ 00403b00 ==== 
 * signature: undefined FUN_00403b00(void)
 * body: 00403b00-00403b42
 */

undefined4 * __fastcall FUN_00403b00(undefined4 *param_1)

{
  FUN_00403320();
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  param_1[0x1b] = 0xffffffff;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 10;
  param_1[0x20] = 0x3c23d70a;
  *param_1 = &PTR_FUN_00608784;
  return param_1;
}


