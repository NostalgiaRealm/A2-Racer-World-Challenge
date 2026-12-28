
/* ==== FUN_0053d409 @ 0053d409 ==== 
 * signature: undefined FUN_0053d409(void)
 * body: 0053d409-0053d40f
 */

void __fastcall FUN_0053d409(undefined4 param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_2 + 0x5de58bc1);
  *puVar1 = *puVar1 >> 3 | *puVar1 << 0x1d;
  FUN_0053d450(param_1);
  return;
}


