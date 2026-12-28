
/* ==== FUN_0054c220 @ 0054c220 ==== 
 * signature: undefined FUN_0054c220(void)
 * body: 0054c220-0054c245
 */

undefined4 * __thiscall FUN_0054c220(undefined4 *param_1,undefined4 param_2)

{
  FUN_004c9da0();
  param_1[0x17] = 0xfffffffe;
  param_1[0x18] = param_2;
  *param_1 = &PTR_FUN_0061cc70;
  *(undefined1 *)(param_1 + 0x15) = 0;
  return param_1;
}


