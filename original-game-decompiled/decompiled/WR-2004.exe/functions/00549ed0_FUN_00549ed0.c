
/* ==== FUN_00549ed0 @ 00549ed0 ==== 
 * signature: undefined FUN_00549ed0(void)
 * body: 00549ed0-00549f51
 */

undefined4 * __thiscall FUN_00549ed0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0049d650(param_2,param_3);
  param_1[0x22] = 0;
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = FUN_0054a410;
  *(undefined1 *)(param_1 + 0x26) = 1;
  param_1[0x27] = 0xffffffff;
  param_1[0x28] = 0xffffffff;
  FUN_004af780(0);
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *param_1 = &PTR_FUN_00610fec;
  return param_1;
}


