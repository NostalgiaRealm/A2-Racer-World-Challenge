
/* ==== FUN_00529acf @ 00529acf ==== 
 * signature: undefined FUN_00529acf(void)
 * body: 00529acf-00529b47
 */

void __fastcall FUN_00529acf(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_0053a440(0);
  FUN_0053b170(uVar2);
  uVar2 = FUN_004a8f30();
  uVar2 = FUN_0053b1e0(uVar2);
  FUN_0051bdd9(uVar2);
  iVar1 = FUN_00539f90();
  if (iVar1 == 0) {
    uVar2 = 0x61;
    FUN_0053a440(0x61);
    FUN_0053b170(uVar2);
  }
  else {
    uVar2 = 0x3e;
    FUN_0053a440(0x3e);
    FUN_0053b170(uVar2);
  }
  *(undefined1 *)(param_1 + 0x7c) = 0;
  return;
}


