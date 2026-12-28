
/* ==== FUN_004304c4 @ 004304c4 ==== 
 * signature: undefined __register FUN_004304c4(int * param_1, HIMAGELIST param_2)
 * body: 004304c4-004304ee
 */

void FUN_004304c4(int *param_1,HIMAGELIST param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00430554(param_1);
  if (param_2 != (HIMAGELIST)0x0) {
    FUN_0043048c((int)param_1,param_2);
    param_1[0xc] = (int)param_2;
    FUN_00402f3c(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}


