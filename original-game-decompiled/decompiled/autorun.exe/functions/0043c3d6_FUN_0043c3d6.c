
/* ==== FUN_0043c3d6 @ 0043c3d6 ==== 
 * signature: undefined __register FUN_0043c3d6(int param_1, char param_2)
 * body: 0043c3d6-0043c3d7
 */

void FUN_0043c3d6(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x50)) {
    FUN_00424bfc(param_1,param_2);
    if (*(int *)(param_1 + 0x24) == 0) {
      FUN_004259c8(param_1,0xb03d,0,0);
    }
  }
  return;
}


