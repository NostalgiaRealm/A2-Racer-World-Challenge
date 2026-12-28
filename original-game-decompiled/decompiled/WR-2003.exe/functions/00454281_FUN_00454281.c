
/* ==== FUN_00454281 @ 00454281 ==== 
 * signature: undefined FUN_00454281(void)
 * body: 00454281-0045428f
 */

void __fastcall FUN_00454281(int param_1,undefined4 param_2)

{
  int unaff_EBX;
  
  *(byte *)(unaff_EBX + 0x5e242454) = *(byte *)(unaff_EBX + 0x5e242454) | (byte)param_1;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


