
/* ==== FUN_00554b43 @ 00554b43 ==== 
 * signature: undefined FUN_00554b43(void)
 * body: 00554b43-00554b4f
 */

/* WARNING: Instruction at (ram,0x00554b9a) overlaps instruction at (ram,0x00554b96)
    */

undefined8 __fastcall FUN_00554b43(int param_1,int param_2)

{
  byte *pbVar1;
  uint in_EAX;
  int extraout_EDX;
  int extraout_EDX_00;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  bool in_ZF;
  char in_SF;
  char in_OF;
  byte in_stack_00000010;
  
  if (param_1 != 0) {
    return CONCAT44(param_2 + 1,&DAT_00666600);
  }
  if (in_ZF || in_OF != in_SF) {
    *(int *)(unaff_EBX + 0x4e8d08c4) = *(int *)(unaff_EBX + 0x4e8d08c4) + 1;
    pbVar1 = (byte *)((int)unaff_ESI + -0x77);
    *pbVar1 = *pbVar1 | (byte)(in_EAX >> 8);
    if ((char)*pbVar1 < '\x01') goto code_r0x00554bb5;
  }
  else {
    unaff_ESI[6] = unaff_EDI;
    FUN_004780a0();
    FUN_0047bb80(unaff_ESI[3],(uint)*(ushort *)((int)unaff_ESI + 0x12) << 2);
    *(short *)(unaff_ESI + 4) = (short)unaff_EDI;
  }
  *(short *)((int)unaff_ESI + 0x12) = (short)unaff_EDI;
  unaff_ESI[3] = unaff_EDI;
  FUN_004780a0();
  in_EAX = (uint)in_stack_00000010;
  param_2 = extraout_EDX;
code_r0x00554bb5:
  *unaff_ESI = &PTR_FUN_00614338;
  if ((in_EAX & 1) != 0) {
    FUN_00423dd0();
    param_2 = extraout_EDX_00;
  }
  return CONCAT44(param_2,unaff_ESI);
}


