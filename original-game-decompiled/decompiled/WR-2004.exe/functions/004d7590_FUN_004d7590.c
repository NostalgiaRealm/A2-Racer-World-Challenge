
/* ==== FUN_004d7590 @ 004d7590 ==== 
 * signature: undefined FUN_004d7590(void)
 * body: 004d7590-004d75e0
 */

undefined4 __fastcall FUN_004d7590(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    return 0;
  }
  if (DAT_0065739c == 0) {
    iVar1 = thunk_FUN_00479a60(0x38);
    if (iVar1 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if ((*(char *)(DAT_0065739c + 9) != '\0') && (*(int *)(param_1 + 0x14) == 0)) {
    return 0;
  }
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x18) >> 8),*(int *)(param_1 + 0x18) != 0);
}


