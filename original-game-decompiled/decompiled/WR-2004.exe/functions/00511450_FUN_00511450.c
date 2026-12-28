
/* ==== FUN_00511450 @ 00511450 ==== 
 * signature: undefined FUN_00511450(void)
 * body: 00511450-005114ac
 */

undefined4 * __thiscall FUN_00511450(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004a1a90(param_2,param_3);
  param_1[0x2b] = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)((int)param_1 + 0xb2) = 0;
  param_1[0x2d] = 0;
  FUN_00475cf0();
  param_1[0x2f] = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  *param_1 = &PTR_FUN_0060efbc;
  return param_1;
}


