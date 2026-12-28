
/* ==== FUN_00419980 @ 00419980 ==== 
 * signature: undefined __register FUN_00419980(undefined4 param_1, int * param_2)
 * body: 00419980-004199b9
 */

void FUN_00419980(undefined4 param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00419790;
  pcVar2 = FUN_004198a8;
  uVar4 = param_1;
  bVar1 = FUN_00419904();
  (**(code **)(*param_2 + 8))(param_2,&DAT_004199c4,bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


