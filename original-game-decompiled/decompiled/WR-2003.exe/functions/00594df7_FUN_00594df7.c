
/* ==== FUN_00594df7 @ 00594df7 ==== 
 * signature: undefined FUN_00594df7(void)
 * body: 00594df7-00594dff
 */

undefined4 FUN_00594df7(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  uint uVar2;
  int unaff_EDI;
  bool in_ZF;
  
  if (in_ZF) {
    uVar1 = FUN_00594d56();
    return uVar1;
  }
  FUN_005bb8d0();
  FUN_005bd6c0(*(undefined4 *)(unaff_EBP + 0x3c));
  FUN_004fbcc0();
  uVar2 = 8;
  do {
    (**(code **)(**(int **)(uVar2 + *(int *)(unaff_EDI + 8)) + 0x14))();
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x3c);
  return 1;
}


