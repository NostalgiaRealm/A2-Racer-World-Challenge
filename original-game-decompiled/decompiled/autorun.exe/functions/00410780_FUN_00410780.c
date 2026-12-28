
/* ==== FUN_00410780 @ 00410780 ==== 
 * signature: undefined __register FUN_00410780(int * param_1)
 * body: 00410780-004107b7
 */

void FUN_00410780(int *param_1)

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


