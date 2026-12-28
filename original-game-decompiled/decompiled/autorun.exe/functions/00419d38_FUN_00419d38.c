
/* ==== FUN_00419d38 @ 00419d38 ==== 
 * signature: undefined __register FUN_00419d38(int * param_1, int * param_2)
 * body: 00419d38-00419d8b
 */

void FUN_00419d38(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0041a27c(param_1,param_2);
  if ((char)uVar1 == '\0') {
    iVar3 = FUN_00410c68(param_2);
    iVar2 = FUN_00410c4c(param_2);
    FUN_00419ef0((int)param_1,param_2,iVar3 - iVar2);
  }
  else {
    FUN_00419e20((int)param_1,param_2);
  }
  iVar3 = (**(code **)(*param_1 + 0x24))();
  *(bool *)((int)param_1 + 0x1a) = iVar3 != 0;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}


