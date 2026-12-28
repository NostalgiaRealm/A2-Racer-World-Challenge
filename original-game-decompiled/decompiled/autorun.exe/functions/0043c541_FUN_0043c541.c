
/* ==== FUN_0043c541 @ 0043c541 ==== 
 * signature: undefined __register FUN_0043c541(int param_1, int param_2, char * param_3, char * param_4)
 * body: 0043c541-0043c543
 */

void FUN_0043c541(int param_1,int param_2,char *param_3,char *param_4)

{
  FUN_00413fac(param_1,param_2,param_3,param_4);
  if (*(int *)(param_1 + 0x238) != 0) {
    (**(code **)(**(int **)(param_1 + 0x238) + 0x2c))
              (*(int **)(param_1 + 0x238),param_2,param_3,param_4);
  }
  return;
}


