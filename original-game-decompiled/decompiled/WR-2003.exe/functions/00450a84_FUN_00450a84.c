
/* ==== FUN_00450a84 @ 00450a84 ==== 
 * signature: undefined FUN_00450a84(void)
 * body: 00450a84-00450a8f
 */

byte __fastcall FUN_00450a84(char param_1)

{
  byte in_AL;
  int unaff_EBX;
  char in_CF;
  
  *(char *)(unaff_EBX + 0x50ff5201) = *(char *)(unaff_EBX + 0x50ff5201) + param_1 + in_CF;
  return in_AL | 0x5f;
}


