
/* ==== FUN_004107b8 @ 004107b8 ==== 
 * signature: undefined __register FUN_004107b8(int * param_1, int param_2)
 * body: 004107b8-0041081a
 */

void FUN_004107b8(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040fca8(param_1,(undefined4 *)PTR_PTR_00449cd8,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_00404378((VARIANTARG *)(param_1[3] + param_2 * 8),"\x0e\vTStringItem\b");
  param_1[4] = param_1[4] + -1;
  if (param_2 < param_1[4]) {
    FUN_004027d0((undefined4 *)(param_1[3] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[3] + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x70))();
  return;
}


