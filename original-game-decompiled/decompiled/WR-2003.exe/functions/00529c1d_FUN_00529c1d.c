
/* ==== FUN_00529c1d @ 00529c1d ==== 
 * signature: undefined FUN_00529c1d(void)
 * body: 00529c1d-00529c60
 */

undefined4 __fastcall FUN_00529c1d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    if (*(char *)(param_1 + 0x7c) != '\0') {
      FUN_0051e284();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


