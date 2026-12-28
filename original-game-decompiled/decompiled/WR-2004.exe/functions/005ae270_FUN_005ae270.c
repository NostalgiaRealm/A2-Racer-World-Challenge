
/* ==== FUN_005ae270 @ 005ae270 ==== 
 * signature: undefined FUN_005ae270(void)
 * body: 005ae270-005ae2d0
 */

void FUN_005ae270(int param_1,float param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  
  if (param_4 != 0) {
    pfVar3 = (float *)(param_1 + 8);
    pfVar5 = param_3;
    do {
      pfVar4 = pfVar3 + 3;
      param_4 = param_4 + -1;
      fVar1 = *(float *)((int)param_3 + (-0x10 - param_1) + (int)pfVar4);
      fVar2 = *(float *)((int)param_3 + (-0xc - param_1) + (int)pfVar4);
      pfVar3[-2] = param_2 * *pfVar5 + pfVar3[-2];
      pfVar3[-1] = param_2 * fVar1 + pfVar3[-1];
      *pfVar3 = param_2 * fVar2 + *pfVar3;
      pfVar3 = pfVar4;
      pfVar5 = pfVar5 + 3;
    } while (param_4 != 0);
  }
  return;
}


