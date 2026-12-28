
/* ==== FUN_00413eb8 @ 00413eb8 ==== 
 * signature: undefined __register FUN_00413eb8(int param_1, int * param_2)
 * body: 00413eb8-00413f20
 */

void FUN_00413eb8(int param_1,int *param_2)

{
  undefined4 local_8;
  
  local_8 = 0;
  if (param_2[8] != 0) {
    local_8 = *(undefined4 *)(param_2[8] + 0x18);
  }
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_00413f2c,*(short *)(param_1 + 0x18) != (short)local_8,FUN_00413c8c,param_1
             ,FUN_00413c64,param_1);
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_00413f3c,local_8._2_2_ != *(short *)(param_1 + 0x1a),FUN_00413c98,param_1,
             FUN_00413c78,param_1);
  return;
}


