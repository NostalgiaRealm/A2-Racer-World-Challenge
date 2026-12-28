
/* ==== FUN_004b0ed0 @ 004b0ed0 ==== 
 * signature: undefined FUN_004b0ed0(void)
 * body: 004b0ed0-004b1073
 */

uint __thiscall
FUN_004b0ed0(int param_1,int param_2,undefined4 param_3,char param_4,byte param_5,float *param_6)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  
  if (param_4 == '\0') {
    iVar1 = FUN_004b0950(param_2);
    *param_6 = (float)iVar1;
    iVar1 = FUN_004b0950(param_2);
  }
  else {
    iVar1 = FUN_004b0950(param_2);
    *param_6 = (float)iVar1;
    iVar1 = FUN_004b0950(param_2);
  }
  uVar3 = (uint)param_5;
  param_6[7] = (float)iVar1;
  *param_6 = *param_6 * 0.01;
  param_6[7] = (param_6[7] + 100.0) * 0.01;
  if (param_5 != 0) {
    if (param_4 == '\0') {
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[1] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[2] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[3] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[4] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
    }
    else {
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[1] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[2] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[3] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
      param_6[4] = fVar2;
      fVar2 = (float)FUN_004b0950(param_2);
    }
    param_6[5] = fVar2;
    fVar2 = (float)FUN_004b0950(param_2);
    param_6[6] = fVar2;
    if (*(int *)(param_1 + 0x80) < param_2) {
      uVar3 = FUN_0055420a();
      if (*(int *)(param_1 + 0x84) < (int)(uVar3 & 0xff)) {
        param_6[1] = (float)((*(int *)(param_1 + 0x88) * (int)param_6[1]) / 100);
      }
    }
    if (param_4 == '\0') {
      uVar3 = FUN_0055420a();
      if (*(int *)(param_1 + 0x8c) < (int)(uVar3 & 0xff)) {
        param_6[1] = (float)((*(int *)(param_1 + 0x90) * (int)param_6[1]) / 100);
      }
    }
    uVar3 = 0;
    if (*(int *)(param_1 + 0x94) != 0) {
      iVar1 = FUN_0055420a();
      uVar3 = iVar1 / *(int *)(param_1 + 0x94);
      param_6[1] = (float)((int)param_6[1] + iVar1 % *(int *)(param_1 + 0x94));
    }
  }
  return uVar3;
}


