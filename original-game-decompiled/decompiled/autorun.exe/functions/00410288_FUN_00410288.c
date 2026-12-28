
/* ==== FUN_00410288 @ 00410288 ==== 
 * signature: undefined __register FUN_00410288(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00410288-004102b6
 */

void FUN_00410288(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,param_2);
  (**(code **)(*param_1 + 0x44))(param_1,param_2);
  FUN_004100a8(param_1,param_2,param_3,uVar1);
  return;
}


