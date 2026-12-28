
/* ==== FUN_00440fb4 @ 00440fb4 ==== 
 * signature: undefined __register FUN_00440fb4(int param_1, int * param_2)
 * body: 00440fb4-00440fe3
 */

void FUN_00440fb4(int param_1,int *param_2)

{
  while( true ) {
    if (param_1 == 0) {
      FUN_004039e8(param_2);
      return;
    }
    if (*(int *)(param_1 + 0x70) != 0) break;
    param_1 = *(int *)(param_1 + 0x24);
  }
  FUN_00403a3c(param_2,*(undefined4 **)(param_1 + 0x70));
  return;
}


