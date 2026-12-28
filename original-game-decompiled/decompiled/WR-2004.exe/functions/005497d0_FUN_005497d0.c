
/* ==== FUN_005497d0 @ 005497d0 ==== 
 * signature: undefined FUN_005497d0(void)
 * body: 005497d0-005497f0
 */

void __fastcall FUN_005497d0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1ac);
  if (iVar1 == 1) {
    FUN_00549470();
    return;
  }
  if (iVar1 != 2) {
    if (iVar1 == 3) {
      FUN_00549530();
      return;
    }
    return;
  }
  FUN_005494d0();
  return;
}


