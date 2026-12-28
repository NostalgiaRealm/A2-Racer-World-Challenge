
/* ==== FUN_005b0b60 @ 005b0b60 ==== 
 * signature: undefined FUN_005b0b60(void)
 * body: 005b0b60-005b0b72
 */

int __fastcall FUN_005b0b60(int param_1)

{
  if (*(ushort *)(param_1 + 0x38) != 0) {
    return *(ushort *)(param_1 + 0x38) + 2;
  }
  return 0;
}


