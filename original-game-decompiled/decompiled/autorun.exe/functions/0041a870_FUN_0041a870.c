
/* ==== FUN_0041a870 @ 0041a870 ==== 
 * signature: undefined __register FUN_0041a870(int * param_1, char param_2)
 * body: 0041a870-0041a89b
 */

void FUN_0041a870(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  FUN_0041a89c(piVar1);
  FUN_004170e8(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


