
/* ==== FUN_00446070 @ 00446070 ==== 
 * signature: undefined FUN_00446070(void)
 * body: 00446070-004460ce
 */

void FUN_00446070(float *param_1,float param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 == 0) {
    param_3 = param_3 + ((int)param_1 - (int)((uint)param_1 & 0xfffffff0) >> 2);
    param_1 = (float *)((uint)param_1 & 0xfffffff0);
  }
  if (0 < param_3) {
    iVar1 = (param_3 - 1U >> 2) + 1;
    do {
      iVar1 = iVar1 + -1;
      *param_1 = param_2 * *param_1;
      param_1[1] = param_2 * param_1[1];
      param_1[2] = param_2 * param_1[2];
      param_1[3] = param_2 * param_1[3];
      param_1 = param_1 + 4;
    } while (iVar1 != 0);
  }
  return;
}


