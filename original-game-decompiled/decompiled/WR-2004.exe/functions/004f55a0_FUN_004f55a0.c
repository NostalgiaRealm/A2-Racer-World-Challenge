
/* ==== FUN_004f55a0 @ 004f55a0 ==== 
 * signature: undefined FUN_004f55a0(void)
 * body: 004f55a0-004f55fb
 */

void __thiscall FUN_004f55a0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_004a4e30(param_2);
  FUN_004ec5d0(param_2);
  if (*(char *)(param_1 + 0xc3) != '\0') {
    FUN_0049e770();
    iVar2 = 0;
    iVar1 = FUN_0049eb40();
    if (0 < iVar1) {
      do {
        iVar1 = FUN_0049eb20(iVar2);
        if (iVar1 != 0) {
          FUN_0049e770();
        }
        iVar2 = iVar2 + 1;
        iVar1 = FUN_0049eb40();
      } while (iVar2 < iVar1);
    }
  }
  return;
}


