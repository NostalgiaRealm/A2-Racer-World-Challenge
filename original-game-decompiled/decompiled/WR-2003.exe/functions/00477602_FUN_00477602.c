
/* ==== FUN_00477602 @ 00477602 ==== 
 * signature: undefined FUN_00477602(void)
 * body: 00477602-00477609
 */

/* WARNING: Instruction at (ram,0x004775d9) overlaps instruction at (ram,0x004775d8)
    */

undefined4 __fastcall FUN_00477602(uint param_1)

{
  int *piVar1;
  uint uVar2;
  char in_AL;
  int iVar3;
  int unaff_EBX;
  uint unaff_EBP;
  int unaff_ESI;
  bool in_CF;
  bool in_ZF;
  char in_SF;
  char in_OF;
  float unaff_retaddr;
  undefined4 uStack00000004;
  
  if (!in_CF) {
    return 1;
  }
  if (in_ZF || in_OF != in_SF) {
    uVar2 = *(uint *)(unaff_ESI + param_1);
    *(char *)(unaff_EBX + -0x77cf33c) = *(char *)(unaff_EBX + -0x77cf33c) + in_AL;
    piVar1 = (int *)((unaff_EBP & uVar2) + 0x18);
    *piVar1 = *piVar1 + unaff_ESI;
  }
  else {
    *(uint *)(unaff_EBP + 0x50002444) = *(uint *)(unaff_EBP + 0x50002444) | param_1;
    uStack00000004 = 0x7f7fffff;
    iVar3 = FUN_0055a201(param_1 + 6,&DAT_0063fc58);
    if (iVar3 != 1) {
      return 0;
    }
  }
  if (unaff_retaddr == 3.4028235e+38) {
    return 0;
  }
  return 1;
}


