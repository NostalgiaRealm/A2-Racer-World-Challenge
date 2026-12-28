
/* ==== FUN_005d86f0 @ 005d86f0 ==== 
 * signature: undefined FUN_005d86f0(void)
 * body: 005d86f0-005d8714
 */

void __fastcall FUN_005d86f0(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 3) == 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffd | 1;
    FUN_0042a770(param_1);
  }
  return;
}


