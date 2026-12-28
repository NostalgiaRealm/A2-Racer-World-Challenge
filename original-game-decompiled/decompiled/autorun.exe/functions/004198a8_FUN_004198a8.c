
/* ==== FUN_004198a8 @ 004198a8 ==== 
 * signature: undefined __register FUN_004198a8(int param_1, int * param_2)
 * body: 004198a8-00419900
 */

void FUN_004198a8(int param_1,int *param_2)

{
  int *piVar1;
  byte local_14c [64];
  byte local_10c [256];
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    local_14c[0] = 0;
  }
  else {
    FUN_00402cac(**(int **)(param_1 + 4),local_10c);
    FUN_00402954(local_14c,local_10c,0x3f);
  }
  (**(code **)(*param_2 + 8))(param_2,local_14c,local_14c[0] + 1);
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x44))(piVar1,param_2);
  }
  return;
}


