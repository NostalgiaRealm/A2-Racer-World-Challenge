
/* ==== FUN_004db550 @ 004db550 ==== 
 * signature: undefined FUN_004db550(void)
 * body: 004db550-004db5c4
 */

void __fastcall FUN_004db550(int param_1)

{
  int iVar1;
  
  if (DAT_00665908 == 0) {
    iVar1 = FUN_00423d90(0x38);
    if (iVar1 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if (*(char *)(DAT_00665908 + 9) != '\0') {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    FUN_004db7f0(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004db7f0(iVar1);
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004db7f0(iVar1);
  return;
}


