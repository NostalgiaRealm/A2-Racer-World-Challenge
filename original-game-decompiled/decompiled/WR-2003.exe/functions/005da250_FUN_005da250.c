
/* ==== FUN_005da250 @ 005da250 ==== 
 * signature: undefined FUN_005da250(void)
 * body: 005da250-005da297
 */

/* WARNING: Removing unreachable block (ram,0x005da281) */

void FUN_005da250(undefined4 param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    if (*(int *)(param_2 + 0x1c) != 0) break;
    if (*(int *)(param_2 + 0x20) != 0) {
      FUN_005da250(param_1,*(int *)(param_2 + 0x20));
    }
    param_2 = *(int *)(param_2 + 0x24);
  }
  FUN_0043fac0(*(undefined4 *)(param_2 + 0x1c));
  return;
}


