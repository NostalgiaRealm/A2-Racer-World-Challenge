
/* ==== FUN_00422670 @ 00422670 ==== 
 * signature: undefined FUN_00422670(void)
 * body: 00422670-0042290f
 */

float10 __thiscall FUN_00422670(int param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *local_10;
  
  iVar6 = ((uint)(param_3 + param_3) >> 0x17 & 0xff) - 0x7e;
  if (iVar6 < -0x28) {
    iVar6 = -0x28;
  }
  local_10 = (float *)(param_1 + (0x29 - iVar6) * 4);
  do {
    fVar1 = *local_10;
    FUN_00553892((double)((*(float *)(param_2 + 0x10) - param_3) * fVar1));
    iVar2 = __ftol();
    FUN_005537c3((double)((param_3 + *(float *)(param_2 + 0x10)) * fVar1));
    iVar3 = __ftol();
    if (iVar3 <= iVar2 + 2) {
      FUN_00553892((double)((*(float *)(param_2 + 0x14) - param_3) * fVar1));
      iVar3 = __ftol();
      FUN_005537c3((double)((param_3 + *(float *)(param_2 + 0x14)) * fVar1));
      iVar4 = __ftol();
      if (iVar4 <= iVar3 + 2) {
        FUN_00553892((double)((*(float *)(param_2 + 0x18) - param_3) * fVar1));
        iVar4 = __ftol();
        FUN_005537c3((double)((param_3 + *(float *)(param_2 + 0x18)) * fVar1));
        iVar5 = __ftol();
        if (iVar5 <= iVar4 + 2) {
          *(int *)(param_1 + 0x144) = iVar2;
          *(int *)(param_1 + 0x150) = iVar6 + -1;
          *(int *)(param_1 + 0x148) = iVar3;
          *(int *)(param_1 + 0x14c) = iVar4;
          *(int *)(param_1 + 0x154) = iVar6;
          if (param_4 <= param_3) {
            return (float10)param_3;
          }
          fVar1 = *(float *)(param_1 + (0x28 - iVar6) * 4);
          FUN_00553892((double)((*(float *)(param_2 + 0x10) - param_4) * fVar1));
          iVar2 = __ftol();
          FUN_005537c3((double)((param_4 + *(float *)(param_2 + 0x10)) * fVar1));
          iVar3 = __ftol();
          if (iVar2 + 2 < iVar3) {
            return (float10)param_3;
          }
          FUN_00553892((double)((*(float *)(param_2 + 0x14) - param_4) * fVar1));
          iVar3 = __ftol();
          FUN_005537c3((double)((param_4 + *(float *)(param_2 + 0x14)) * fVar1));
          iVar4 = __ftol();
          if (iVar3 + 2 < iVar4) {
            return (float10)param_3;
          }
          FUN_00553892((double)((*(float *)(param_2 + 0x18) - param_4) * fVar1));
          iVar4 = __ftol();
          FUN_005537c3((double)((param_4 + *(float *)(param_2 + 0x18)) * fVar1));
          iVar5 = __ftol();
          if (iVar4 + 2 < iVar5) {
            return (float10)param_3;
          }
          *(int *)(param_1 + 0x144) = iVar2;
          *(int *)(param_1 + 0x154) = iVar6 + 1;
          *(int *)(param_1 + 0x148) = iVar3;
          *(int *)(param_1 + 0x14c) = iVar4;
          *(int *)(param_1 + 0x150) = iVar6;
          return (float10)param_4;
        }
      }
    }
    iVar6 = iVar6 + 1;
    local_10 = local_10 + -1;
  } while( true );
}


