
/* ==== FUN_005a9300 @ 005a9300 ==== 
 * signature: undefined FUN_005a9300(void)
 * body: 005a9300-005a9312
 */

int __fastcall FUN_005a9300(int param_1)

{
  if (*(ushort *)(param_1 + 0x38) != 0) {
    return *(ushort *)(param_1 + 0x38) + 2;
  }
  return 0;
}


