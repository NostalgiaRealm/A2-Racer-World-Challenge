
/* ==== FUN_00447750 @ 00447750 ==== 
 * signature: undefined FUN_00447750(void)
 * body: 00447750-004477ae
 */

void FUN_00447750(float *param_1,float param_2,int param_3,int param_4)

{
  uint uVar1;
  
  if (param_4 == 0) {
    param_3 = param_3 + ((int)param_1 - (int)((uint)param_1 & 0xfffffff0) >> 2);
    param_1 = (float *)((uint)param_1 & 0xfffffff0);
  }
  if (0 < param_3) {
    uVar1 = param_3 + 3U >> 2;
    do {
      uVar1 = uVar1 - 1;
      *param_1 = param_2 * *param_1;
      param_1[1] = param_2 * param_1[1];
      param_1[2] = param_2 * param_1[2];
      param_1[3] = param_2 * param_1[3];
      param_1 = param_1 + 4;
    } while (uVar1 != 0);
  }
  return;
}


