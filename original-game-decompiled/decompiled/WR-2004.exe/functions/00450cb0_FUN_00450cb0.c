
/* ==== FUN_00450cb0 @ 00450cb0 ==== 
 * signature: undefined FUN_00450cb0(void)
 * body: 00450cb0-00450e47
 */

void __thiscall FUN_00450cb0(int param_1,float param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
  int local_8;
  
  bVar3 = true;
  if ((*(byte *)(param_1 + 9) & 1) != 0) {
    FUN_00450a80(param_2,param_3,param_4,param_5);
    *(float *)(param_1 + 0x38) = *param_3;
    return;
  }
  iVar7 = *(int *)(param_1 + 0x40);
  if (iVar7 == 0) {
    local_8 = 0;
    pfVar5 = (float *)0x0;
  }
  else {
    local_8 = *(int *)(iVar7 + 8);
    pfVar5 = *(float **)(iVar7 + 0xc);
  }
  if (param_2 < 0.0) {
    param_2 = param_2 + 1.0;
  }
  if (param_2 <= *pfVar5) {
    *param_3 = 0.0;
    *param_4 = 1.4013e-45;
    *param_5 = 0.0;
    return;
  }
  fVar2 = pfVar5[1];
  fVar1 = (float)(local_8 - 1);
  fVar4 = *(float *)((int)fVar1 * (int)fVar2 + (int)pfVar5);
  if (fVar4 < param_2 != (fVar4 == param_2)) {
    *param_3 = (float)(local_8 - 2);
    *param_4 = fVar1;
    *param_5 = 1.0;
    return;
  }
  fVar4 = *(float *)(param_1 + 0x38);
  do {
    fVar6 = param_2;
    if ((uint)fVar1 <= (uint)fVar4) {
LAB_00450e05:
      iVar7 = (int)pfVar5[1] * (int)fVar4;
      *param_5 = (param_2 - *(float *)(iVar7 + (int)pfVar5)) /
                 (*(float *)((int)pfVar5[1] * (int)fVar6 + (int)pfVar5) -
                 *(float *)(iVar7 + (int)pfVar5));
      *param_3 = fVar4;
      *param_4 = fVar6;
      return;
    }
    if ((*(float *)((int)fVar2 * (int)fVar4 + (int)pfVar5) == param_2) ||
       ((*(float *)((int)fVar2 * (int)fVar4 + (int)pfVar5) < param_2 &&
        (param_2 < *(float *)(((int)fVar4 + 1U) * (int)fVar2 + (int)pfVar5))))) {
      *(float *)(param_1 + 0x38) = fVar4;
      fVar6 = (float)((int)fVar4 + 1);
      goto LAB_00450e05;
    }
    if ((fVar4 == (float)(local_8 - 2U)) && (bVar3)) {
      fVar4 = 0.0;
      bVar3 = false;
    }
    else {
      fVar4 = (float)((int)fVar4 + 1);
    }
  } while( true );
}


