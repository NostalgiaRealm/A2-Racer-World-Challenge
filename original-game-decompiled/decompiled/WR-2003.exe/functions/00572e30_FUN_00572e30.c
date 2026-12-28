
/* ==== FUN_00572e30 @ 00572e30 ==== 
 * signature: undefined FUN_00572e30(void)
 * body: 00572e30-00572f1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __thiscall FUN_00572e30(int *param_1,float *param_2)

{
  byte *pbVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  fVar3 = (*param_2 - (float)param_1[0x21]) * (float)param_1[0x4d] +
          (param_2[1] - (float)param_1[0x22]) * (float)param_1[0x4e] +
          (param_2[2] - (float)param_1[0x23]) * (float)param_1[0x4f];
  fVar4 = fVar3 - param_2[3];
  fVar3 = param_2[3] + fVar3;
  if (fVar3 <= 0.0) {
    return 0;
  }
  if (fVar4 < fVar3 / _DAT_00651d00) {
    fVar4 = fVar3 / _DAT_00651d00;
  }
  if (fVar4 < _DAT_00651cfc) {
    fVar4 = _DAT_00651cfc;
  }
  param_1[0x5a] = (int)fVar4;
  param_1[0x5b] = (int)fVar3;
  uVar5 = 0;
  if (param_1[100] != 0) {
    do {
      iVar2 = *(int *)(param_1[0x62] + uVar5 * 4);
      if (iVar2 != 0) {
        pbVar1 = (byte *)(iVar2 + 0x1c);
        *pbVar1 = *pbVar1 | 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[100]);
  }
  (**(code **)(*param_1 + 0x94))();
  (**(code **)(*param_1 + 0x90))();
  return 1;
}


