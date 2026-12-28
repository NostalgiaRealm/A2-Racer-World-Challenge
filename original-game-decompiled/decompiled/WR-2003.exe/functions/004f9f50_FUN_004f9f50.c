
/* ==== FUN_004f9f50 @ 004f9f50 ==== 
 * signature: undefined FUN_004f9f50(void)
 * body: 004f9f50-004f9fab
 */

void __thiscall FUN_004f9f50(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_004a7330(param_2);
  FUN_004f0d70(param_2);
  if (*(char *)(param_1 + 0xc3) != '\0') {
    FUN_004a0a90();
    iVar2 = 0;
    iVar1 = FUN_004a0e80();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_004a0e60(iVar2);
        if (iVar1 != 0) {
          FUN_004a0a90();
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_004a0e80();
      } while (iVar2 < iVar1);
    }
  }
  return;
}


