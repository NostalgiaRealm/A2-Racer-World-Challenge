
/* ==== FUN_005d1500 @ 005d1500 ==== 
 * signature: undefined FUN_005d1500(void)
 * body: 005d1500-005d16a8
 */

void FUN_005d1500(int *param_1,float *param_2,float param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float10 fVar6;
  
  while( true ) {
    fVar1 = (float)param_1[2] - *param_2;
    fVar2 = (float)param_1[3] - param_2[1];
    fVar3 = (float)param_1[4] - param_2[2];
    if ((param_3 + (float)param_1[5]) * (param_3 + (float)param_1[5]) <
        fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) {
      return;
    }
    fVar4 = (float)param_1[5] * 0.004;
    if ((float)*(byte *)(param_1 + 6) * fVar4 + param_3 <= ABS(fVar1)) {
      return;
    }
    if ((float)*(byte *)((int)param_1 + 0x19) * fVar4 + param_3 <= ABS(fVar2)) {
      return;
    }
    if ((float)*(byte *)((int)param_1 + 0x1a) * fVar4 + param_3 <= ABS(fVar3)) break;
    if ((param_1[1] != 0) && (iVar5 = param_1[1] + (int)param_1, iVar5 != 0)) {
      if (*param_4 <= param_4[1]) {
        FUN_00423fc0();
      }
      *(int *)(param_4[2] + param_4[1] * 4) = iVar5;
      param_4[1] = param_4[1] + 1;
      return;
    }
    if (*param_1 == 0) {
      iVar5 = param_1[1] + (int)param_1;
      if ((*(short *)(iVar5 + 0xc) == 2) &&
         (fVar6 = (float10)FUN_004217f0(iVar5,iVar5 + 0x10,param_2),
         (float10)param_3 * (float10)param_3 < fVar6)) {
        return;
      }
      if (*param_4 <= param_4[1]) {
        FUN_00423fc0();
      }
      *(int *)(param_4[2] + param_4[1] * 4) = iVar5;
      param_4[1] = param_4[1] + 1;
      return;
    }
    FUN_005d1500(param_1 + 7,param_2,param_3,param_4);
    param_1 = (int *)((int)param_1 + *param_1);
  }
  return;
}


