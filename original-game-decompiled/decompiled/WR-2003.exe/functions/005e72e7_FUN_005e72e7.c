
/* ==== FUN_005e72e7 @ 005e72e7 ==== 
 * signature: undefined FUN_005e72e7(void)
 * body: 005e72e7-005e72ef
 */

/* WARNING: Instruction at (ram,0x005e72ea) overlaps instruction at (ram,0x005e72e9)
    */

void __thiscall FUN_005e72e7(int param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_EBX;
  undefined4 *puVar2;
  
  if (param_1 != 0) {
    return;
  }
  *(int *)(unaff_EBX + -0x3ca1f33c) = *(int *)(unaff_EBX + -0x3ca1f33c) + 1;
  puVar2 = &DAT_00667eb8;
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00667eec = param_2;
  return;
}


