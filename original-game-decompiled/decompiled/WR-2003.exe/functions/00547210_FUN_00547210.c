
/* ==== FUN_00547210 @ 00547210 ==== 
 * signature: undefined FUN_00547210(void)
 * body: 00547210-00547389
 */

float10 __thiscall FUN_00547210(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  undefined4 local_c;
  
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8);
  iVar2 = *(int *)(iVar5 + 0x228);
  if (iVar2 == 0) {
    local_c = 0.0;
  }
  else {
    fVar6 = (float10)FUN_00490360(ABS(*(float *)(iVar2 + 0x24) - *(float *)(iVar5 + 0x1c0)) /
                                  *(float *)(param_1 + 0x18),0,0x3f800000);
    local_c = (float)fVar6;
  }
  fVar6 = (float10)FUN_004c5960(*(undefined4 *)
                                 (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa0) + 8) + 0x228));
  fVar6 = (float10)FUN_00490360((float)fVar6,*(undefined4 *)(param_1 + 0x1c),
                                *(undefined4 *)(param_1 + 0x20));
  fVar1 = (float)((float10)1.0 -
                 (fVar6 - (float10)*(float *)(param_1 + 0x1c)) /
                 ((float10)*(float *)(param_1 + 0x20) - (float10)*(float *)(param_1 + 0x1c)));
  if (*(char *)(param_1 + 0x26) == '\0') {
    fVar6 = (float10)0.0;
  }
  else {
    uVar3 = FUN_00544850(*(undefined4 *)(param_1 + 0xc));
    uVar4 = FUN_00544860(*(undefined4 *)(param_2 + 0xc));
    uVar4 = FUN_00544850(uVar4);
    iVar5 = FUN_00544870(uVar3,uVar4);
    if (iVar5 < 1) {
      fVar6 = (float10)FUN_00490360((float)-iVar5 / (float)*(int *)(*(int *)(param_1 + 0xc) + 0x140)
                                    ,0,0x3f800000);
    }
    else if (*(int *)(*(int *)(param_1 + 0xc) + 0x13c) < iVar5) {
      fVar6 = (float10)1.0;
    }
    else {
      fVar6 = (float10)0.0;
    }
  }
  if (local_c <= fVar1) {
    if (fVar6 < (float10)fVar1) {
      fVar6 = (float10)fVar1;
    }
  }
  else if (fVar6 < (float10)local_c) {
    return ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10)) *
           (float10)local_c + (float10)*(float *)(param_1 + 0x10);
  }
  return ((float10)*(float *)(param_1 + 0x14) - (float10)*(float *)(param_1 + 0x10)) * fVar6 +
         (float10)*(float *)(param_1 + 0x10);
}


