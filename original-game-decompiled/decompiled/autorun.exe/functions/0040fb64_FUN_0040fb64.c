
/* ==== FUN_0040fb64 @ 0040fb64 ==== 
 * signature: undefined __register FUN_0040fb64(undefined4 param_1, int * param_2)
 * body: 0040fb64-0040fb9d
 */

void FUN_0040fb64(undefined4 param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_004102bc;
  pcVar2 = FUN_00410610;
  uVar4 = param_1;
  bVar1 = FUN_0040fb0c();
  (**(code **)(*param_2 + 4))(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


