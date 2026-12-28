
/* ==== FUN_00425e44 @ 00425e44 ==== 
 * signature: undefined __register FUN_00425e44(int * param_1, int param_2)
 * body: 00425e44-00425e91
 */

void FUN_00425e44(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  
  FUN_0042460c(param_1,param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  if ((*(byte *)(param_1 + 0x10) & 2) != 0) {
    FUN_00424c48(param_1,'\x01');
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if ((*(byte *)(param_1 + 0x10) & 8) != 0) {
    FUN_00402f3c(param_1,uVar2,uVar1);
  }
  FUN_00425d98(param_1,param_2,0,0x40);
  return;
}


