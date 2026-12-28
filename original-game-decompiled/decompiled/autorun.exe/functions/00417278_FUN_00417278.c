
/* ==== FUN_00417278 @ 00417278 ==== 
 * signature: undefined __register FUN_00417278(int * param_1, RECT * param_2)
 * body: 00417278-004172ae
 */

void FUN_00417278(int *param_1,RECT *param_2)

{
  HBRUSH hbr;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_004176f0(param_1,9);
  hbr = (HBRUSH)FUN_00416f08(param_1[5]);
  FillRect((HDC)param_1[1],param_2,hbr);
  (**(code **)(*param_1 + 0xc))();
  return;
}


