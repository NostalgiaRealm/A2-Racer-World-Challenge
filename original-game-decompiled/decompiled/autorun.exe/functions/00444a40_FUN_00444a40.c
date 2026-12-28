
/* ==== FUN_00444a40 @ 00444a40 ==== 
 * signature: undefined __register FUN_00444a40(int param_1, LPRECT param_2, undefined4 param_3, int param_4)
 * body: 00444a40-00444a9e
 */

void FUN_00444a40(int param_1,LPRECT param_2,undefined4 param_3,int param_4)

{
  FUN_00416cfc(*(int **)(param_1 + 0x10),1);
  param_2->bottom = param_2->bottom + -1;
  param_2->right = param_2->right + -1;
  for (; 0 < param_4; param_4 = param_4 + -1) {
    FUN_0044497c();
    InflateRect(param_2,-1,-1);
  }
  param_2->bottom = param_2->bottom + 1;
  param_2->right = param_2->right + 1;
  return;
}


