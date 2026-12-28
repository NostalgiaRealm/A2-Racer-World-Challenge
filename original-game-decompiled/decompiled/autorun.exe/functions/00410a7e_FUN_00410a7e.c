
/* ==== FUN_00410a7e @ 00410a7e ==== 
 * signature: undefined __register FUN_00410a7e(int * param_1, int param_2, undefined4 * param_3)
 * body: 00410a7e-00410a7f
 */

void FUN_00410a7e(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[6] != '\0') {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449bc4,0);
  }
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_00403a3c((int *)(param_1[3] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x70))();
  return;
}


