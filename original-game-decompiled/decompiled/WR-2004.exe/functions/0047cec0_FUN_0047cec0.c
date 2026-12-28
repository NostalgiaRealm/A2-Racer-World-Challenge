
/* ==== FUN_0047cec0 @ 0047cec0 ==== 
 * signature: undefined FUN_0047cec0(void)
 * body: 0047cec0-0047cef0
 */

undefined4 * __fastcall FUN_0047cec0(undefined4 *param_1)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 1) = 0x77;
  *param_1 = &PTR_FUN_0060b99c;
  iVar1 = DAT_006566b8;
  if (DAT_006566b8 == 0) {
    iVar1 = FUN_0047c330();
  }
  param_1[2] = iVar1 + 0xcc;
  *(undefined1 *)(param_1 + 3) = 0;
  *param_1 = &PTR_FUN_0060b994;
  return param_1;
}


