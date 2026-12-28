
/* ==== FUN_00412add @ 00412add ==== 
 * signature: undefined __register FUN_00412add(int param_1, int param_2, undefined4 * param_3, int param_4)
 * body: 00412add-00412adf
 */

void FUN_00412add(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = FUN_0041138c((int *)&DAT_00411364,'\x01',param_1,param_3,(undefined4 *)0x0,param_2,
                        *(int *)(*(int *)(param_4 + -4) + 0x18));
  FUN_0040f040(*(int **)(*(int *)(param_4 + -4) + 0x30),(int)piVar1);
  return;
}


