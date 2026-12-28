
/* ==== FUN_004172b4 @ 004172b4 ==== 
 * signature: undefined __register FUN_004172b4(int * param_1, RECT * param_2)
 * body: 004172b4-004172ea
 */

void FUN_004172b4(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_004176f0(param_1,9);
  hbr = (HBRUSH)FUN_00416f08(param_1[5]);
  FrameRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


