
/* ==== FUN_005ccea0 @ 005ccea0 ==== 
 * signature: undefined FUN_005ccea0(void)
 * body: 005ccea0-005cceb8
 */

void __fastcall FUN_005ccea0(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 3) != 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffc;
    FUN_00429920(param_1,0);
  }
  return;
}


