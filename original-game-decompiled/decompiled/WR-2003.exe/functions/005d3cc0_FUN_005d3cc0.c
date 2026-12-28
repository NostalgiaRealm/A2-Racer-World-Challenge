
/* ==== FUN_005d3cc0 @ 005d3cc0 ==== 
 * signature: undefined FUN_005d3cc0(void)
 * body: 005d3cc0-005d3d1c
 */

void __thiscall FUN_005d3cc0(int *param_1,float param_2)

{
  float fVar1;
  
  if (0.0 < (float)param_1[0x4f]) {
    param_1[0x4f] = (int)((float)param_1[0x4f] - param_2);
  }
  if ((0.0 < (float)param_1[0x4e]) &&
     (fVar1 = (float)param_1[0x4e], param_1[0x4e] = (int)(fVar1 - param_2), fVar1 - param_2 <= 0.0))
  {
    (**(code **)(*param_1 + 0x58))(0);
  }
  return;
}


