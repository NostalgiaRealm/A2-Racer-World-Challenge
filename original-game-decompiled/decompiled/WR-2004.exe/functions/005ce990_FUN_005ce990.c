
/* ==== FUN_005ce990 @ 005ce990 ==== 
 * signature: undefined FUN_005ce990(void)
 * body: 005ce990-005ce9d1
 */

void FUN_005ce990(undefined4 param_1,int param_2)

{
  while( true ) {
    if (param_2 == 0) {
      return;
    }
    if (*(int *)(param_2 + 0x1c) != 0) break;
    if (*(int *)(param_2 + 0x20) != 0) {
      FUN_005ce990(param_1,*(int *)(param_2 + 0x20));
    }
    param_2 = *(int *)(param_2 + 0x24);
  }
  FUN_0043e6b0(*(undefined4 *)(param_2 + 0x1c));
  return;
}


