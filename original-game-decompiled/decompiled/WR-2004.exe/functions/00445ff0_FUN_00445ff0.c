
/* ==== FUN_00445ff0 @ 00445ff0 ==== 
 * signature: undefined FUN_00445ff0(void)
 * body: 00445ff0-0044606d
 */

void FUN_00445ff0(float *param_1,float *param_2,float param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (param_5 == 0) {
    param_1 = (float *)((uint)param_1 & 0xfffffff0);
    param_4 = param_4 + ((int)param_2 - (int)((uint)param_2 & 0xfffffff0) >> 2);
    param_2 = (float *)((uint)param_2 & 0xfffffff0);
  }
  if (0 < param_4) {
    iVar4 = (param_4 - 1U >> 2) + 1;
    do {
      fVar1 = param_2[1];
      iVar4 = iVar4 + -1;
      fVar2 = param_2[2];
      fVar3 = *param_2;
      param_1[3] = param_3 * param_2[3] + param_1[3];
      *param_1 = param_3 * fVar3 + *param_1;
      param_1[1] = param_3 * fVar1 + param_1[1];
      param_1[2] = param_3 * fVar2 + param_1[2];
      param_1 = param_1 + 4;
      param_2 = param_2 + 4;
    } while (iVar4 != 0);
  }
  return;
}


