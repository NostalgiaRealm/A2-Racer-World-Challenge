
/* ==== FUN_00546a70 @ 00546a70 ==== 
 * signature: undefined FUN_00546a70(void)
 * body: 00546a70-00546a95
 */

undefined4 * __thiscall FUN_00546a70(undefined4 *param_1,undefined4 param_2)

{
  FUN_004c60c0();
  param_1[0x17] = 0xfffffffe;
  param_1[0x18] = param_2;
  *param_1 = &PTR_FUN_00610d40;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return param_1;
}


