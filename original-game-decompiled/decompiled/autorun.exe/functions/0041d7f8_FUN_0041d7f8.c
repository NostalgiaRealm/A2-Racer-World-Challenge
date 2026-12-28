
/* ==== FUN_0041d7f8 @ 0041d7f8 ==== 
 * signature: undefined4 __register FUN_0041d7f8(int * param_1)
 * body: 0041d7f8-0041d815
 */

undefined4 FUN_0041d7f8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 8))();
  FUN_0040f08c((int *)param_1[1],((int *)param_1[1])[2] + -1);
  return uVar1;
}


