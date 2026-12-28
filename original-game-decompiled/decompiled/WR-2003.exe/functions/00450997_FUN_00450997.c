
/* ==== FUN_00450997 @ 00450997 ==== 
 * signature: undefined FUN_00450997(void)
 * body: 00450997-0045099f
 */

void __fastcall FUN_00450997(int param_1)

{
  char *pcVar1;
  char cVar2;
  code *pcVar3;
  char extraout_DH;
  undefined4 *unaff_ESI;
  int unaff_retaddr;
  
  *(undefined4 **)(param_1 + 0x38) = unaff_ESI;
  (**(code **)((int)unaff_ESI + 0x6a))();
  pcVar1 = (char *)(unaff_retaddr * 8 + -0x7c0f7401);
  cVar2 = *pcVar1;
  *pcVar1 = *pcVar1 - extraout_DH;
  pcVar3 = (code *)swi(4);
  if (SBORROW1(cVar2,extraout_DH)) {
    (*pcVar3)();
  }
  FUN_005a4300();
  *(ushort *)(unaff_ESI + 2) = *(ushort *)(unaff_ESI + 2) & 0xff8f;
  *unaff_ESI = &PTR_FUN_00615b7c;
  unaff_ESI[0xe] = 0;
  *(undefined1 *)(unaff_ESI + 0xb) = 0;
  return;
}


