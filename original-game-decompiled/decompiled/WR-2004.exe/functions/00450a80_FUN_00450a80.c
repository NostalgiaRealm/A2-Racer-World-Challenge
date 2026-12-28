
/* ==== FUN_00450a80 @ 00450a80 ==== 
 * signature: undefined FUN_00450a80(void)
 * body: 00450a80-00450caf
 */

void __thiscall FUN_00450a80(int param_1,float param_2,uint *param_3,int *param_4,float *param_5)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  int local_20;
  undefined1 local_1c [4];
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_1 + 0x40) + 8);
  }
  if (param_2 < 0.0 != (param_2 == 0.0)) {
    *param_3 = 0;
    *param_4 = 1;
    *param_5 = 0.0;
    return;
  }
  if (1.0 <= param_2) {
    *param_3 = iVar3 - 2;
    *param_4 = iVar3 + -1;
    *param_5 = 1.0;
    return;
  }
  param_2 = param_2 * *(float *)(param_1 + 0x4c);
  uVar6 = 0;
  iVar5 = 1;
  if (iVar3 != 1) {
    pfVar1 = *(float **)(param_1 + 0x48);
    pfVar4 = pfVar1;
    do {
      pfVar4 = pfVar4 + 1;
      if (param_2 < *pfVar4 != (param_2 == *pfVar4)) {
        local_28 = param_2 - pfVar1[uVar6];
        param_2 = local_28 / (pfVar1[iVar5] - pfVar1[uVar6]);
        break;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 1;
    } while (uVar6 < iVar3 - 1U);
  }
  local_20 = 0;
  do {
    local_30 = 0.0;
    iVar3 = 0;
    do {
      local_24 = param_2 * *(float *)((int)&DAT_0062f168 + iVar3);
      iVar2 = 0;
      if (*(int *)(param_1 + 0x40) == 0) {
        local_2c = 0;
      }
      else {
        iVar2 = FUN_00450a60(local_1c,&local_2c);
      }
      (*(code *)(&DAT_00655bd4)[local_2c])
                (local_24,*(int *)(iVar2 + 4) * uVar6 + iVar2,*(int *)(iVar2 + 4) * iVar5 + iVar2,
                 &local_18);
      iVar2 = iVar3 + 4;
      local_30 = SQRT(local_18 * local_18 + fStack_10 * fStack_10 + fStack_14 * fStack_14) *
                 *(float *)((int)&DAT_0062f17c + iVar3) + local_30;
      iVar3 = iVar2;
    } while (iVar2 < 0x14);
    local_24 = local_30 * param_2 - local_28;
    if (ABS(local_24) < 0.0001 != (ABS(local_24) == 0.0001)) break;
    iVar3 = *(int *)(param_1 + 0x40);
    if (iVar3 == 0) {
      iVar2 = 0;
      iVar3 = 0;
    }
    else {
      iVar2 = *(int *)(iVar3 + 0x10);
      iVar3 = *(int *)(iVar3 + 0xc);
    }
    (*(code *)(&DAT_00655bd4)[iVar2])
              (param_2,*(int *)(iVar3 + 4) * uVar6 + iVar3,*(int *)(iVar3 + 4) * iVar5 + iVar3,
               &fStack_c);
    local_20 = local_20 + 1;
    param_2 = param_2 - local_24 /
                        SQRT(fStack_4 * fStack_4 + fStack_c * fStack_c + fStack_8 * fStack_8);
  } while (local_20 < 0x20);
  *param_3 = uVar6;
  *param_4 = iVar5;
  *param_5 = param_2;
  return;
}


