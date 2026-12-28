
/* ==== FUN_00413eb6 @ 00413eb6 ==== 
 * signature: undefined __register FUN_00413eb6(int param_1, int * param_2)
 * body: 00413eb6-00413eb7
 */

void FUN_00413eb6(int param_1,int *param_2)

{
  undefined4 uStack_8;
  
  uStack_8 = 0;
  if (param_2[8] != 0) {
    uStack_8 = *(undefined4 *)(param_2[8] + 0x18);
  }
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_00413f2c,*(short *)(param_1 + 0x18) != (short)uStack_8,FUN_00413c8c,
             param_1,FUN_00413c64,param_1);
  (**(code **)(*param_2 + 4))
            (param_2,&DAT_00413f3c,uStack_8._2_2_ != *(short *)(param_1 + 0x1a),FUN_00413c98,param_1
             ,FUN_00413c78,param_1);
  return;
}


