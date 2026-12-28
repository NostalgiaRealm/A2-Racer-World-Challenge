
/* ==== FUN_004190bd @ 004190bd ==== 
 * signature: undefined FUN_004190bd(void)
 * body: 004190bd-004190bf
 */

void __fastcall FUN_004190bd(int param_1,int param_2)

{
  undefined1 in_AL;
  char in_AH;
  int unaff_EBX;
  
  uRamab004190 = in_AL;
  *(char *)(param_2 + -0x54ffbe70) = *(char *)(param_2 + -0x54ffbe70) + in_AH;
  *(char *)(unaff_EBX + -0x6fffbe70) =
       *(char *)(unaff_EBX + -0x6fffbe70) + (char)((uint)(param_1 + 2) >> 8);
  FUN_004191d0(0);
  return;
}


