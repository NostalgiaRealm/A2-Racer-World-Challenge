
/* ==== FUN_0041390e @ 0041390e ==== 
 * signature: undefined __register FUN_0041390e(int param_1, int * param_2, undefined4 * param_3)
 * body: 0041390e-0041390f
 */

void FUN_0041390e(int param_1,int *param_2,undefined4 *param_3)

{
  if (*(short *)(param_1 + 0x42) != 0) {
    (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 0x44),param_1,param_2,param_3);
  }
  (**(code **)(*param_2 + 0x18))(param_2,*param_3);
  return;
}


