
/* ==== FUN_00425c84 @ 00425c84 ==== 
 * signature: undefined __register FUN_00425c84(undefined4 param_1, int * param_2)
 * body: 00425c84-00425cbd
 */

void FUN_00425c84(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00425c34;
  pcVar2 = FUN_00425c48;
  uVar4 = param_1;
  uVar1 = FUN_00425c54();
  (**(code **)(*param_2 + 4))(param_2,"IsControl",uVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


