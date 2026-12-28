
/* ==== FUN_00469100 @ 00469100 ==== 
 * signature: undefined FUN_00469100(void)
 * body: 00469100-00469110
 */

undefined4 __fastcall FUN_00469100(int param_1)

{
  if ((*(uint *)(param_1 + 8) >> 3 & 1) != 0) {
    return *(undefined4 *)(param_1 + 0x6c);
  }
  return 0;
}


