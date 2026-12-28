
/* ==== FUN_00540bf0 @ 00540bf0 ==== 
 * signature: undefined FUN_00540bf0(void)
 * body: 00540bf0-00540c55
 */

undefined4 * __thiscall
FUN_00540bf0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  FUN_004d5ae0(param_2,param_3,param_4,param_5,param_6);
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x3f800000;
  *param_1 = &PTR_FUN_0061c620;
  return param_1;
}


