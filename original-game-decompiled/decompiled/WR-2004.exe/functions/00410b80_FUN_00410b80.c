
/* ==== FUN_00410b80 @ 00410b80 ==== 
 * signature: undefined FUN_00410b80(void)
 * body: 00410b80-00410bae
 */

undefined4 __fastcall FUN_00410b80(int param_1)

{
  int iVar1;
  
  if ((((*(char *)(param_1 + 0x60) != '\0') && (*(char *)(param_1 + 0x52) == '\0')) &&
      (iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 0x2c), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0xa4) != 3)) {
    return 0;
  }
  return 1;
}


