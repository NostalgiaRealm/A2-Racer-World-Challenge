
/* ==== FUN_00410ad5 @ 00410ad5 ==== 
 * signature: undefined __register FUN_00410ad5(int * param_1, int param_2, undefined4 param_3)
 * body: 00410ad5-00410ad7
 */

void FUN_00410ad5(int *param_1,int param_2,undefined4 param_3)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  *(undefined4 *)(param_1[3] + 4 + param_2 * 8) = param_3;
  (**(code **)(*param_1 + 0x70))();
  return;
}


