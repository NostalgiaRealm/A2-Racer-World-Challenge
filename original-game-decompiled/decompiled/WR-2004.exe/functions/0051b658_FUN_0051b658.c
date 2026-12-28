
/* ==== FUN_0051b658 @ 0051b658 ==== 
 * signature: undefined FUN_0051b658(void)
 * body: 0051b658-0051b6dd
 */

undefined4 * __thiscall
FUN_0051b658(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined1 local_8 [4];
  
  FUN_00475d20(&DAT_00657e78);
  FUN_0051b037(local_8);
  FUN_00475e70();
  param_1[0x24] = param_3;
  param_1[0x25] = param_4;
  param_1[0x26] = param_5;
  param_1[0x27] = param_6;
  FUN_00475e60(param_2);
  *param_1 = &PTR_FUN_0060f8d4;
  FUN_0051b6de();
  return param_1;
}


