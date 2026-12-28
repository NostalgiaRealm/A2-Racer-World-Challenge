
/* ==== FUN_0053da24 @ 0053da24 ==== 
 * signature: undefined FUN_0053da24(void)
 * body: 0053da24-0053da2f
 */

/* WARNING: Instruction at (ram,0x0053da2e) overlaps instruction at (ram,0x0053da29)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

int __fastcall FUN_0053da24(undefined4 param_1,int param_2)

{
  uint *puVar1;
  int in_EAX;
  undefined4 uVar2;
  undefined4 unaff_EBP;
  char *unaff_EDI;
  bool in_SF;
  
  if (!in_SF) {
    *unaff_EDI = *unaff_EDI + (char)param_1;
    puVar1 = (uint *)(param_2 + 0x5de58bc1);
    *puVar1 = *puVar1 >> 3 | *puVar1 << 0x1d;
    *(undefined4 *)(in_EAX + -4) = unaff_EBP;
    *(undefined4 *)(in_EAX + -8) = param_1;
    *(undefined4 *)(in_EAX + -8) = param_1;
    *(undefined4 *)(in_EAX + -0xc) = *(undefined4 *)(*(int *)(in_EAX + -8) + 8);
    *(undefined4 *)(in_EAX + -0x10) = 0x53da49;
    uVar2 = FUN_0053d3f0();
    *(undefined4 *)(in_EAX + -0xc) = uVar2;
    *(undefined4 *)(in_EAX + -0x10) = 0x53da52;
    FUN_0053dec0();
    return *(int *)(in_EAX + 4);
  }
  return in_EAX;
}


