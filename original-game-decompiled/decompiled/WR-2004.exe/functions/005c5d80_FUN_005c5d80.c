
/* ==== FUN_005c5d80 @ 005c5d80 ==== 
 * signature: undefined FUN_005c5d80(void)
 * body: 005c5d80-005c5f23
 */

void FUN_005c5d80(int *param_1,float *param_2,float param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float10 fVar7;
  
  while( true ) {
    fVar1 = (float)param_1[2] - *param_2;
    fVar2 = (float)param_1[3] - param_2[1];
    fVar3 = (float)param_1[4] - param_2[2];
    if ((param_3 + (float)param_1[5]) * (param_3 + (float)param_1[5]) <
        fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3) {
      return;
    }
    fVar4 = (float)param_1[5] * 0.004;
    fVar5 = (float)*(byte *)(param_1 + 6) * fVar4 + param_3;
    if (fVar5 < ABS(fVar1) != (fVar5 == ABS(fVar1))) {
      return;
    }
    fVar1 = (float)*(byte *)((int)param_1 + 0x19) * fVar4 + param_3;
    if (fVar1 < ABS(fVar2) != (fVar1 == ABS(fVar2))) {
      return;
    }
    fVar1 = (float)*(byte *)((int)param_1 + 0x1a) * fVar4 + param_3;
    if (fVar1 < ABS(fVar3) != (fVar1 == ABS(fVar3))) break;
    if ((param_1[1] != 0) && (iVar6 = param_1[1] + (int)param_1, iVar6 != 0)) {
      if (*param_4 <= param_4[1]) {
        FUN_00423800();
      }
      *(int *)(param_4[2] + param_4[1] * 4) = iVar6;
      param_4[1] = param_4[1] + 1;
      return;
    }
    if (*param_1 == 0) {
      iVar6 = param_1[1] + (int)param_1;
      if ((*(short *)(iVar6 + 0xc) == 2) &&
         (fVar7 = (float10)FUN_004210b0(iVar6,iVar6 + 0x10,param_2),
         (float10)param_3 * (float10)param_3 < fVar7)) {
        return;
      }
      if (*param_4 <= param_4[1]) {
        FUN_00423800();
      }
      *(int *)(param_4[2] + param_4[1] * 4) = iVar6;
      param_4[1] = param_4[1] + 1;
      return;
    }
    FUN_005c5d80(param_1 + 7,param_2,param_3,param_4);
    param_1 = (int *)((int)param_1 + *param_1);
  }
  return;
}


