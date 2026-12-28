
/* ==== FUN_00424d00 @ 00424d00 ==== 
 * signature: undefined __register FUN_00424d00(int * param_1, char param_2)
 * body: 00424d00-00424d23
 */

void FUN_00424d00(int *param_1,char param_2)

{
  if (param_1[9] != 0) {
    if (param_2 == '\0') {
      FUN_00424c80(param_1,0);
    }
    else {
      FUN_00424c80(param_1,*(int *)(*(int *)(param_1[9] + 0x134) + 8) + -1);
    }
  }
  return;
}


