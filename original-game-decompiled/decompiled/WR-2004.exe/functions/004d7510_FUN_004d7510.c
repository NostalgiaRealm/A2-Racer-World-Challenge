
/* ==== FUN_004d7510 @ 004d7510 ==== 
 * signature: undefined FUN_004d7510(void)
 * body: 004d7510-004d7584
 */

void __fastcall FUN_004d7510(int param_1)

{
  int iVar1;
  
  if (DAT_0065739c == 0) {
    iVar1 = thunk_FUN_00479a60(0x38);
    if (iVar1 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if (*(char *)(DAT_0065739c + 9) != '\0') {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_004d7790(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004d7790(iVar1);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004d7790(iVar1);
  return;
}


