
/* ==== FUN_0041081c @ 0041081c ==== 
 * signature: undefined __register FUN_0041081c(int * param_1, int param_2, int param_3)
 * body: 0041081c-00410871
 */

void FUN_0041081c(int *param_1,int param_2,int param_3)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  if ((param_3 < 0) || (param_1[4] <= param_3)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_3);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_00410874((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x70))();
  return;
}


