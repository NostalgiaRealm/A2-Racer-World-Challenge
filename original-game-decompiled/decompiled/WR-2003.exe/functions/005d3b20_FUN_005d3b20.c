
/* ==== FUN_005d3b20 @ 005d3b20 ==== 
 * signature: undefined FUN_005d3b20(void)
 * body: 005d3b20-005d3b78
 */

void __thiscall FUN_005d3b20(int *param_1,float param_2,float param_3)

{
  float10 fVar1;
  
  if ((param_1[0x4d] == 0) && ((float)param_1[0x4f] <= 0.0)) {
    fVar1 = (float10)FUN_0041f010();
    (**(code **)(*param_1 + 0x58))((float)(fVar1 * (float10)param_2));
    param_1[0x4e] = (int)param_2;
    param_1[0x4f] = (int)(param_2 + param_3);
  }
  return;
}


