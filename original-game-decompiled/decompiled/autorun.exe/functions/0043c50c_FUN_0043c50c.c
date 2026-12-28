
/* ==== FUN_0043c50c @ 0043c50c ==== 
 * signature: undefined __register FUN_0043c50c(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043c50c-0043c540
 */

void FUN_0043c50c(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  
  if ((param_2 != (int *)param_1[9]) && (param_1 != param_2)) {
    if ((int *)param_1[9] == (int *)0x0) {
      FUN_00428064(param_1);
      param_3 = extraout_ECX;
    }
    FUN_004248f8(param_1,param_2,param_3);
    if (param_1[9] == 0) {
      FUN_004281fc(param_1);
    }
  }
  return;
}


