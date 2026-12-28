
/* ==== FUN_00558722 @ 00558722 ==== 
 * signature: undefined FUN_00558722(void)
 * body: 00558722-005587a9
 */

uint FUN_00558722(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  BOOL BVar4;
  int unaff_EBP;
  
  *(undefined1 **)(unaff_EBP + -0x18) = &stack0xfffffff4;
  piVar3 = *(int **)(unaff_EBP + 8);
  if (piVar3 == (int *)0x0) {
    FUN_005587c8("Attempted a typeid of NULL pointer!");
    piVar3 = (int *)__CxxThrowException_8(unaff_EBP + -0x28,&DAT_00636130);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0;
  iVar1 = *(int *)(*piVar3 + -4);
  *(int *)(unaff_EBP + -0x1c) = iVar1;
  BVar4 = IsBadReadPtr(*(void **)(iVar1 + 0xc),8);
  if (BVar4 == 0) {
    uVar2 = *(uint *)(iVar1 + 0xc);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    ExceptionList = *(void **)(unaff_EBP + -0x10);
    return uVar2;
  }
  FUN_0055868f("Bad read pointer - no RTTI data!");
  __CxxThrowException_8(unaff_EBP + -0x34,&DAT_00636110);
  return (uint)(*(int *)**(undefined4 **)(unaff_EBP + -0x14) == -0x3ffffffb);
}


