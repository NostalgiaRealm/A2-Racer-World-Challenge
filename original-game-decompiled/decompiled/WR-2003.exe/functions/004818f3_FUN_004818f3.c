
/* ==== FUN_004818f3 @ 004818f3 ==== 
 * signature: undefined FUN_004818f3(void)
 * body: 004818f3-004818ff
 */

/* WARNING: Instruction at (ram,0x004818ff) overlaps instruction at (ram,0x004818fb)
    */

uint __fastcall FUN_004818f3(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 in_CS;
  bool in_ZF;
  
  if ((in_ZF) && (param_1 != 0)) {
    uVar2 = (*(code *)(unaff_EDI + 0x5e))(in_CS);
    return uVar2 & 0xffffff00;
  }
  (**(code **)(unaff_ESI + -0x75))();
  pcVar1 = (code *)swi(1);
  uVar2 = (*pcVar1)();
  return uVar2;
}


