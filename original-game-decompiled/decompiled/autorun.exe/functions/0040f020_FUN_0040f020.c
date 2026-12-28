
/* ==== FUN_0040f020 @ 0040f020 ==== 
 * signature: undefined __register FUN_0040f020(int * param_1, char param_2)
 * body: 0040f020-0040f03f
 */

void FUN_0040f020(int *param_1,char param_2)

{
  int *piVar1;
  char extraout_DL;
  
  piVar1 = FUN_004030c0(param_1,param_2);
  (**(code **)(*piVar1 + 8))();
  if ('\0' < extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


