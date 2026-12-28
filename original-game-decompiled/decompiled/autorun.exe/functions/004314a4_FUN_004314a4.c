
/* ==== FUN_004314a4 @ 004314a4 ==== 
 * signature: undefined __register FUN_004314a4(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004314a4-004314c2
 */

void FUN_004314a4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if (0 < param_1[0x14]) {
    param_1[0x14] = param_1[0x14] + -1;
  }
  if ((char)param_1[0x13] != '\0') {
    *(undefined1 *)(param_1 + 0x13) = 0;
    FUN_00402f3c(param_1,param_2,param_3);
  }
  return;
}


