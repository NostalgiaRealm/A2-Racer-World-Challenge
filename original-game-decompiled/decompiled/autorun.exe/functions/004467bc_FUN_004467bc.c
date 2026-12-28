
/* ==== FUN_004467bc @ 004467bc ==== 
 * signature: undefined __register FUN_004467bc(int param_1, int param_2, int * param_3)
 * body: 004467bc-004467ed
 */

void FUN_004467bc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if ((-1 < param_2) && (iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x14))(), param_2 <= iVar1))
  {
    (**(code **)(**(int **)(param_1 + 4) + 0xc))(*(int **)(param_1 + 4),param_2,param_3);
    return;
  }
  FUN_004039e8(param_3);
  return;
}


