
/* ==== FUN_00411020 @ 00411020 ==== 
 * signature: undefined __register FUN_00411020(int * param_1, int param_2)
 * body: 00411020-0041104a
 */

void FUN_00411020(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  FUN_00410ff8(param_1,param_2);
  param_1[2] = param_2;
  if (param_2 < iVar1) {
    (**(code **)(*param_1 + 0xc))(param_1,0,2);
  }
  return;
}


