
/* ==== FUN_004ecb30 @ 004ecb30 ==== 
 * signature: undefined FUN_004ecb30(void)
 * body: 004ecb30-004ecb61
 */

undefined4 __fastcall FUN_004ecb30(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((*(int *)(param_1 + 0x6c) == 0) || (*(int *)(param_1 + 0x30) != 1)) &&
     ((*(char *)(param_1 + 0x88) == '\0' ||
      ((*(int *)(param_1 + 0xa4) == 0 && (*(int *)(param_1 + 0xa0) == 0)))))) {
    uVar1 = 0;
  }
  return uVar1;
}


