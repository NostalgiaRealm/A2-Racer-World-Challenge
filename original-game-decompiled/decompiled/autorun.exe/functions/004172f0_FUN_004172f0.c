
/* ==== FUN_004172f0 @ 004172f0 ==== 
 * signature: undefined __register FUN_004172f0(int * param_1, int param_2, int param_3)
 * body: 004172f0-00417322
 */

void FUN_004172f0(int *param_1,int param_2,int param_3)

{
  (**(code **)(*param_1 + 0x10))();
  FUN_004176f0(param_1,0xd);
  LineTo((HDC)param_1[1],param_2,param_3);
  (**(code **)(*param_1 + 0xc))();
  return;
}


