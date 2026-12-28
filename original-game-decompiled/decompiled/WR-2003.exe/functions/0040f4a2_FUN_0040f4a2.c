
/* ==== FUN_0040f4a2 @ 0040f4a2 ==== 
 * signature: undefined FUN_0040f4a2(void)
 * body: 0040f4a2-0040f4af
 */

void FUN_0040f4a2(void)

{
  char in_AL;
  int unaff_EBX;
  int unaff_ESI;
  bool in_CF;
  bool in_ZF;
  
  if (in_CF || in_ZF) {
    *(char *)(unaff_EBX + -0x3974fb3c) = *(char *)(unaff_EBX + -0x3974fb3c) + in_AL;
    return;
  }
  *(int *)(unaff_ESI + 0x44) = unaff_EBX;
  *(int *)(unaff_ESI + 0x48) = unaff_EBX;
  *(int *)(unaff_ESI + 0x58) = unaff_EBX;
  if (DAT_00665798 == unaff_EBX) {
    FUN_004af9f0();
  }
  FUN_004b0590(s_GAMEFX_0063a9dc,0x3f800000);
  return;
}


