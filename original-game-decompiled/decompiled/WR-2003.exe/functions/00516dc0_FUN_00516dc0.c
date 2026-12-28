
/* ==== FUN_00516dc0 @ 00516dc0 ==== 
 * signature: undefined FUN_00516dc0(void)
 * body: 00516dc0-00516e54
 */

undefined4 * __thiscall
FUN_00516dc0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  FUN_0049fd30(param_2,param_3);
  param_1[0x22] = param_5;
  param_1[0x23] = 0xbf800000;
  param_1[0x24] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x25) = 1;
  param_1[0x26] = 0;
  *(undefined2 *)(param_1 + 0x27) = 0;
  *(undefined2 *)((int)param_1 + 0x9e) = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = param_5;
  param_1[0x29] = 0;
  param_1[0x2d] = param_7;
  param_1[0x2b] = param_4;
  param_1[0x2c] = param_6;
  *param_1 = &PTR_FUN_0061b09c;
  FUN_00516ee0();
  return param_1;
}


