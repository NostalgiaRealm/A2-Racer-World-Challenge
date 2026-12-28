
/* ==== FUN_005cce70 @ 005cce70 ==== 
 * signature: undefined FUN_005cce70(void)
 * body: 005cce70-005cce94
 */

void __fastcall FUN_005cce70(int param_1)

{
  if ((*(uint *)(param_1 + 4) & 3) == 0) {
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffd | 1;
    FUN_00429d60(param_1);
  }
  return;
}


