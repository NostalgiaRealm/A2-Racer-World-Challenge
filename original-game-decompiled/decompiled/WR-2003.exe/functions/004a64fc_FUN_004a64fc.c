
/* ==== FUN_004a64fc @ 004a64fc ==== 
 * signature: undefined FUN_004a64fc(void)
 * body: 004a64fc-004a6533
 */

void FUN_004a64fc(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 unaff_ESI;
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_00401e50();
  }
  *(undefined4 *)(unaff_EBP + 0x40) = unaff_ESI;
  FUN_0041bad0();
  uVar1 = 0;
  if (*(int *)(unaff_EBP + 0x40) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(unaff_EBP + 0x40) + 8);
  }
  FUN_0049de60(uVar1);
  FUN_00478ca0();
  return;
}


