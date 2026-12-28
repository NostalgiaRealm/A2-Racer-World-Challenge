
/* ==== FUN_005d8bc2 @ 005d8bc2 ==== 
 * signature: undefined FUN_005d8bc2(void)
 * body: 005d8bc2-005d8bcf
 */

undefined4 __fastcall FUN_005d8bc2(int param_1)

{
  uint in_EAX;
  byte in_CF;
  
  *(int *)(param_1 + 0x448b0450) = (*(int *)(param_1 + 0x448b0450) - param_1) - (uint)in_CF;
  *(uint *)(param_1 + 4) = in_EAX & 0xffffff04;
  return 0;
}


