
/* ==== FUN_0060a130 @ 0060a130 ==== 
 * signature: undefined FUN_0060a130(void)
 * body: 0060a130-0060a1a5
 */

void __thiscall FUN_0060a130(int *param_1,float param_2)

{
  if (param_1[2] == 1) {
    param_1[7] = (int)(param_2 * (float)param_1[3] + (float)param_1[7]);
  }
  if (param_1[2] == 3) {
    param_1[7] = (int)((float)param_1[7] - param_2 * (float)param_1[4]);
  }
  if ((float)param_1[7] <= 0.0) {
    param_1[7] = 0;
  }
  else if (1.0 <= (float)param_1[7]) {
    param_1[2] = 2;
    param_1[7] = 0x3f800000;
    (**(code **)(*param_1 + 4))(param_2);
    return;
  }
  (**(code **)(*param_1 + 4))(param_2);
  return;
}


