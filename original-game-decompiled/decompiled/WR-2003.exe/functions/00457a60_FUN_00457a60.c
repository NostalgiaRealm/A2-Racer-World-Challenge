
/* ==== FUN_00457a60 @ 00457a60 ==== 
 * signature: undefined FUN_00457a60(void)
 * body: 00457a60-00457b11
 */

void FUN_00457a60(float *param_1,uint param_2)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  if (1 < param_2) {
    FUN_004579c0(param_1,(param_1[2] + param_1[2]) - param_1[10],param_1[10],0x3f800000,0x3f800000);
    if (1 < param_2 - 1) {
      iVar4 = param_2 - 2;
      pfVar3 = param_1;
      do {
        pfVar1 = pfVar3 + 8;
        FUN_004579c0(pfVar1,pfVar3[2],pfVar3[0x12],*pfVar1 - *pfVar3,pfVar3[0x10] - pfVar3[8]);
        iVar4 = iVar4 + -1;
        pfVar3 = pfVar1;
      } while (iVar4 != 0);
    }
    fVar2 = (param_1 + (param_2 - 1) * 8)[2];
    FUN_004579c0(param_1 + (param_2 - 1) * 8,param_1[(param_2 - 2) * 8 + 2],
                 (fVar2 + fVar2) - param_1[(param_2 - 2) * 8 + 2],0x3f800000,0x3f800000);
  }
  return;
}


