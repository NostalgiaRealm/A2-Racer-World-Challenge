
/* ==== FUN_004db5d0 @ 004db5d0 ==== 
 * signature: undefined FUN_004db5d0(void)
 * body: 004db5d0-004db620
 */

undefined4 __fastcall FUN_004db5d0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  if (DAT_00665908 == 0) {
    iVar1 = FUN_00423d90(0x38);
    if (iVar1 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if ((*(char *)(DAT_00665908 + 9) != '\0') && (*(int *)(param_1 + 0x14) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),*(int *)(param_1 + 0x18) != 0);
}


