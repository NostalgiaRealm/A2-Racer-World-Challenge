
/* ==== FUN_004109d0 @ 004109d0 ==== 
 * signature: undefined __register FUN_004109d0(int * param_1, int param_2, undefined4 * param_3)
 * body: 004109d0-00410a14
 */

void FUN_004109d0(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[6] != '\0') {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449bc4,0);
  }
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  FUN_00410a18(param_1,param_2,param_3);
  return;
}


