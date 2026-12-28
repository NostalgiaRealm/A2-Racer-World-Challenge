
/* ==== FUN_0041101d @ 0041101d ==== 
 * signature: undefined __register FUN_0041101d(int * param_1, int param_2)
 * body: 0041101d-0041101f
 */

void FUN_0041101d(int *param_1,int param_2)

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


