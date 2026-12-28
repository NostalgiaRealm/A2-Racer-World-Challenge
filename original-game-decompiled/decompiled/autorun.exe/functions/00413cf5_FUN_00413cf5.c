
/* ==== FUN_00413cf5 @ 00413cf5 ==== 
 * signature: undefined __register FUN_00413cf5(int * param_1, int * param_2, undefined4 param_3)
 * body: 00413cf5-00413cf7
 */

void FUN_00413cf5(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_00402f3c(param_2,param_1,param_3);
  (**(code **)(*param_1 + 0x20))(param_1,param_2,0,param_2[2]);
  FUN_00413ca4((int)param_1,(int)param_2,extraout_ECX);
  FUN_00414214((int)param_2,'\x01');
  if ((*(byte *)(param_1 + 8) & 0x10) != 0) {
    FUN_004141c4((int)param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),1),'\x01');
  }
  (**(code **)(*param_1 + 0x10))(param_1,param_2,0);
  return;
}


