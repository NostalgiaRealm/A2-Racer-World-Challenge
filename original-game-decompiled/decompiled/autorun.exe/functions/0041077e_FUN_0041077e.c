
/* ==== FUN_0041077e @ 0041077e ==== 
 * signature: undefined __register FUN_0041077e(int * param_1)
 * body: 0041077e-0041077f
 */

void FUN_0041077e(int *param_1)

{
  if (param_1[4] != 0) {
    (**(code **)(*param_1 + 0x74))();
    FUN_00404290((VARIANTARG *)param_1[3],"\x0e\vTStringItem\b",param_1[4]);
    param_1[4] = 0;
    (**(code **)(*param_1 + 0x28))(param_1,0);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}


