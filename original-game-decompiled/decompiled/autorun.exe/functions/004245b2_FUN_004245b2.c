
/* ==== FUN_004245b2 @ 004245b2 ==== 
 * signature: undefined __register FUN_004245b2(int * param_1, int * param_2, int * param_3)
 * body: 004245b2-004245b3
 */

void FUN_004245b2(int *param_1,int *param_2,int *param_3)

{
  int iStack_14;
  int iStack_10;
  
  (**(code **)(*param_1 + 0x3c))(param_1,&iStack_14);
  *param_3 = *param_2 + iStack_14;
  param_3[1] = param_2[1] + iStack_10;
  return;
}


