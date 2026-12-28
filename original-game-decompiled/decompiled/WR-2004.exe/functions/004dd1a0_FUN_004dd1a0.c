
/* ==== FUN_004dd1a0 @ 004dd1a0 ==== 
 * signature: undefined FUN_004dd1a0(void)
 * body: 004dd1a0-004dd309
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004dd1a0(undefined4 *param_1,float param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 extraout_ST0;
  
  iVar1 = param_1[5];
  if (iVar1 != 3) {
    fVar3 = (float10)param_2;
    if (iVar1 == 1) {
      fVar3 = -fVar3;
    }
    fVar3 = fVar3 * (float10)(float)param_1[4] + (float10)(float)param_1[1];
    param_1[1] = (float)fVar3;
    param_2 = (float)fVar3;
    if (*(char *)(param_1 + 7) == '\x01') {
      iVar2 = __ftol();
      param_2 = (float)iVar2 * _DAT_0065736c;
      fVar3 = extraout_ST0;
    }
    if (iVar1 == 0) {
      if ((float10)(float)param_1[2] <= fVar3) {
        param_2 = (float)param_1[2];
        param_1[5] = 3;
        param_1[1] = param_2;
      }
      (**(code **)(*(int *)*param_1 + 0x60))(param_2,1);
      return;
    }
    if (iVar1 == 1) {
      if (fVar3 < (float10)(float)param_1[3]) {
        param_2 = (float)param_1[3];
        param_1[5] = 3;
        param_1[1] = param_2;
      }
      (**(code **)(*(int *)*param_1 + 0x60))(param_2,1);
      return;
    }
    if (iVar1 == 2) {
      if (fVar3 < (float10)(float)param_1[2]) {
        (**(code **)(*(int *)*param_1 + 0x60))(param_2,1);
        return;
      }
      if (fVar3 <= (float10)(float)param_1[2]) {
        (**(code **)(*(int *)*param_1 + 0x60))(param_1[1],1);
        return;
      }
      do {
        fVar3 = fVar3 - (float10)((float)param_1[2] - (float)param_1[3]);
      } while ((float10)(float)param_1[2] < fVar3);
      param_1[1] = (float)fVar3;
      (**(code **)(*(int *)*param_1 + 0x60))(param_1[1],1);
      return;
    }
  }
  return;
}


