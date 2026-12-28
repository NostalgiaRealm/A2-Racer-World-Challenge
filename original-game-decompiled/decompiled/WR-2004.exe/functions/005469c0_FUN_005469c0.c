
/* ==== FUN_005469c0 @ 005469c0 ==== 
 * signature: undefined FUN_005469c0(void)
 * body: 005469c0-005469d1
 */

undefined4 __fastcall FUN_005469c0(int param_1)

{
  if (*(int *)(param_1 + 0x228) == 0) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x228) + 8);
}


