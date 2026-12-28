
/* ==== FUN_00418c3c @ 00418c3c ==== 
 * signature: undefined __register FUN_00418c3c(int * param_1, int * param_2)
 * body: 00418c3c-00418c77
 */

void FUN_00418c3c(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar3 = *(undefined4 *)(*param_1 + 0x30);
  uVar2 = *(undefined4 *)(*param_1 + 0x44);
  piVar4 = param_1;
  uVar1 = FUN_00418be4();
  (**(code **)(*param_2 + 8))(param_2,&DAT_00418c80,uVar1,uVar2,param_1,uVar3,piVar4);
  return;
}


