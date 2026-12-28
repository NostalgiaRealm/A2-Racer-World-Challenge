
/* ==== FUN_00473df5 @ 00473df5 ==== 
 * signature: undefined FUN_00473df5(void)
 * body: 00473df5-00473df7
 */

uint FUN_00473df5(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *extraout_ECX;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  
  func_0xa800473d();
  *(char *)(unaff_ESI + 0x3d) = *(char *)(unaff_ESI + 0x3d) + unaff_BH;
  pcVar1 = (char *)(unaff_EBP + unaff_EDI + -0x6f6fffb8);
  *pcVar1 = *pcVar1 + (char)extraout_ECX;
  iVar2 = (**(code **)(*extraout_ECX + 0x84))();
  piVar3 = (int *)0x0;
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*extraout_ECX + 0x84))();
    if (piVar3 != extraout_ECX) {
      piVar3 = (int *)(**(code **)(*extraout_ECX + 0x84))();
      uVar4 = (**(code **)(*piVar3 + 0x80))(unaff_retaddr,param_1);
      return uVar4;
    }
  }
  return (uint)piVar3 & 0xffffff00;
}


