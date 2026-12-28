
/* ==== FUN_0040d8e0 @ 0040d8e0 ==== 
 * signature: undefined FUN_0040d8e0(void)
 * body: 0040d8e0-0040dc5b
 */

void __thiscall FUN_0040d8e0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54 [6];
  float local_3c;
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    iVar1 = *(int *)(param_3 + 8);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      iVar2 = FUN_00588d10(&DAT_00655990);
      if (iVar2 != 0) {
        FUN_005105e0();
        local_7c = *(float *)(iVar2 + 0x18);
        fVar8 = (float10)FUN_005105e0();
        if ((float10)local_7c <= fVar8) {
          *(undefined1 *)(param_1 + 0x30) = 1;
          if (iVar1 == 0) {
            return;
          }
          FUN_00401960();
          return;
        }
      }
      iVar2 = *(int *)(param_1 + 0x2c);
      if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(iVar2 + 0x6c);
      }
      local_78 = *(undefined4 *)(iVar6 + 0x50);
      local_74 = *(undefined4 *)(iVar6 + 0x54);
      local_70 = *(undefined4 *)(iVar6 + 0x58);
      if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(iVar2 + 0x6c);
      }
      pfVar4 = (float *)(iVar2 + 0x2c);
      pfVar7 = local_54;
      for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
        *pfVar7 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar7 = pfVar7 + 1;
      }
      uVar3 = FUN_005ad760(local_24);
      pfVar4 = (float *)FUN_005ad610(local_30,&local_78,uVar3);
      local_88 = *pfVar4;
      local_84 = pfVar4[1];
      local_80 = pfVar4[2];
    }
    iVar2 = *(int *)(param_1 + 0x34);
    if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar2 + 0x6c);
    }
    FUN_004fa7b0(local_88 + *(float *)(iVar6 + 0x50),local_84 + *(float *)(iVar6 + 0x54),
                 local_80 + *(float *)(iVar6 + 0x58));
    local_6c = 1.0;
    local_68 = 0.0;
    local_64 = 0.0;
    local_94 = 0.0;
    local_90 = 1.0;
    local_8c = 0.0;
    if ((*(uint *)(iVar2 + 8) >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x6c);
    }
    FUN_004fa7b0(*(float *)(iVar2 + 0x50) - local_60,*(float *)(iVar2 + 0x54) - local_5c,
                 *(float *)(iVar2 + 0x58) - local_58);
    local_90 = local_84;
    local_94 = local_88;
    local_8c = local_80;
    fVar8 = (float10)FUN_00408710();
    if (fVar8 <= (float10)1e-06) {
      local_94 = 0.0;
      local_90 = 0.0;
      local_8c = 0.0;
    }
    else {
      fVar8 = (float10)1.0 / fVar8;
      local_94 = (float)((float10)local_88 * fVar8);
      local_90 = (float)((float10)local_90 * fVar8);
      local_8c = (float)((float10)local_8c * fVar8);
    }
    FUN_004fa7b0(local_90 - local_8c * 0.0,local_8c * 0.0 - local_94,local_94 * 0.0 - local_90 * 0.0
                );
    fVar8 = (float10)FUN_00408710();
    local_7c = (float)fVar8;
    if (fVar8 <= (float10)1e-06) {
      FUN_004fa7b0(0,0,0);
    }
    else {
      FUN_0040dc60(&local_88,local_7c);
    }
    local_6c = local_88;
    local_68 = local_84;
    local_64 = local_80;
    puVar5 = (undefined4 *)FUN_0040dc90(local_30,&local_94);
    local_78 = *puVar5;
    local_74 = puVar5[1];
    local_70 = puVar5[2];
    local_54[0] = local_94;
    local_54[3] = local_90;
    local_3c = local_8c;
    FUN_0040cfa0(1,&local_78);
    FUN_0040cfa0(2,&local_6c);
    pfVar4 = local_54;
    pfVar7 = (float *)(iVar1 + 0x2c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar7 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar7 = pfVar7 + 1;
    }
    *(float *)(iVar1 + 0x50) = local_60;
    *(float *)(iVar1 + 0x54) = local_5c;
    *(float *)(iVar1 + 0x58) = local_58;
    FUN_005668b0(0,1);
    FUN_00401960();
  }
  return;
}


