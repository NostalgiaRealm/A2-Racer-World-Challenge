
/* ==== FUN_004995a0 @ 004995a0 ==== 
 * signature: undefined FUN_004995a0(void)
 * body: 004995a0-004997a5
 */

void __thiscall FUN_004995a0(int param_1,undefined4 *param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int extraout_ECX;
  float10 fVar8;
  
  iVar5 = *(int *)(param_1 + 0xac);
  iVar6 = *(int *)(param_1 + 0xb0);
  *(float *)(param_1 + 0x94) =
       (float)param_2 / (float)((*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4)) / 2);
  if (-1.0 <= *(float *)(param_1 + 0x94)) {
    if (1.0 < *(float *)(param_1 + 0x94)) {
      *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x94) = 0xbf800000;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x94);
  fVar8 = (float10)FUN_00496570(&param_2,0);
  param_2[4] = (float)fVar8;
  pfVar1 = (float *)(param_2 + 6);
  param_2[5] = param_2[6];
  fVar8 = (float10)FUN_004975c0(uVar3,0x3a83126f);
  fVar8 = (float10)FUN_00497640((float)fVar8,0x3a83126f);
  *pfVar1 = (float)fVar8;
  if (param_2 != (undefined4 *)0x0) {
    iVar7 = param_2[1];
    param_2[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  *(float *)(param_1 + 0x98) = -(param_3 / (float)((iVar6 - iVar5) / 2));
  if (-1.0 <= *(float *)(param_1 + 0x98)) {
    if (1.0 < *(float *)(param_1 + 0x98)) {
      *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
  }
  param_3 = *(float *)(param_1 + 0x98);
  fVar8 = (float10)FUN_00496570(&param_2,1);
  param_2[4] = (float)fVar8;
  pfVar1 = (float *)(param_2 + 6);
  pfVar2 = (float *)(param_2 + 5);
  *pfVar2 = (float)param_2[6];
  fVar8 = (float10)FUN_004975c0(param_3,0x3a83126f);
  if (*(char *)(extraout_ECX + 0x24) != '\0') {
    fVar4 = *(float *)(*(int *)(extraout_ECX + 0xc) + 0x18);
    param_3 = fVar4 * *(float *)(extraout_ECX + 0x1c);
    if (fVar8 <= (float10)0.001) {
      fVar8 = (float10)*pfVar2 - (float10)(fVar4 * *(float *)(extraout_ECX + 0x20));
    }
    else {
      fVar8 = (float10)param_3 + (float10)*pfVar2;
    }
    if ((float10)0.0 <= fVar8) {
      if ((float10)1.0 < fVar8) {
        fVar8 = (float10)1.0;
      }
    }
    else {
      fVar8 = (float10)0.0;
    }
  }
  *pfVar1 = (float)fVar8;
  if (param_2 != (undefined4 *)0x0) {
    iVar5 = param_2[1];
    param_2[1] = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


