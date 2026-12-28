
/* ==== FUN_004e15d0 @ 004e15d0 ==== 
 * signature: undefined FUN_004e15d0(void)
 * body: 004e15d0-004e16f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004e15d0(undefined4 *param_1,float param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  
  iVar2 = param_1[5];
  if (iVar2 != 3) {
    fVar4 = (float10)param_2;
    if (iVar2 == 1) {
      fVar4 = -fVar4;
    }
    fVar4 = fVar4 * (float10)(float)param_1[4] + (float10)(float)param_1[1];
    param_1[1] = (float)fVar4;
    param_2 = (float)fVar4;
    if (*(char *)(param_1 + 7) == '\x01') {
      iVar3 = __ftol();
      param_2 = (float)iVar3 * _DAT_006658d4;
      fVar4 = extraout_ST0;
    }
    if (iVar2 == 0) {
      if ((float10)(float)param_1[2] <= fVar4) {
        param_2 = (float)param_1[2];
        param_1[5] = 3;
        param_1[1] = param_2;
      }
      (**(code **)(*(int *)*param_1 + 0x60))(param_2,1);
      return;
    }
    if (iVar2 == 1) {
      if (fVar4 < (float10)(float)param_1[3]) {
        param_2 = (float)param_1[3];
        param_1[5] = 3;
        param_1[1] = param_2;
      }
      (**(code **)(*(int *)*param_1 + 0x60))(param_2,1);
      return;
    }
    if (iVar2 == 2) {
      if (fVar4 < (float10)(float)param_1[2]) {
        (**(code **)(*(int *)*param_1 + 0x60))(param_2,1);
        return;
      }
      if ((float10)(float)param_1[2] < fVar4) {
        fVar1 = (float)param_1[1];
        do {
          fVar1 = fVar1 - ((float)param_1[2] - (float)param_1[3]);
        } while ((float)param_1[2] < fVar1);
        param_1[1] = fVar1;
      }
      (**(code **)(*(int *)*param_1 + 0x60))(param_1[1],1);
      return;
    }
  }
  return;
}


