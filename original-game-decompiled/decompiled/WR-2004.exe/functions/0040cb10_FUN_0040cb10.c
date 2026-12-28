
/* ==== FUN_0040cb10 @ 0040cb10 ==== 
 * signature: undefined FUN_0040cb10(void)
 * body: 0040cb10-0040cf5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0040cb10(int param_1,int param_2,float param_3,char param_4)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [12];
  undefined4 local_34 [9];
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  cVar1 = param_4;
  iVar3 = *(int *)(param_1 + 8);
  if ((iVar3 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar5 = 0;
    if (*(short *)(iVar3 + 0xc) != 0) {
      do {
        FUN_0040be30();
        iVar5 = iVar5 + 1;
      } while (iVar5 < (int)(uint)*(ushort *)(iVar3 + 0xc));
    }
    iVar3 = *(int *)(param_1 + 0x18);
    fVar7 = (float10)FUN_0040cfe0(0,0);
    fVar10 = *(float *)(param_1 + 0xc);
    fVar8 = (float10)FUN_0040cfe0(0,2);
    fVar11 = *(float *)(param_1 + 0x14);
    fVar9 = (float10)FUN_0040cfe0(0,1);
    local_4c = (float)(fVar9 * (float10)*(float *)(param_1 + 0x10) +
                      (float10)(float)(fVar8 * (float10)fVar11 +
                                      (float10)(float)(fVar7 * (float10)fVar10)));
    fVar7 = (float10)FUN_0040cfe0(1,0);
    fVar10 = *(float *)(param_1 + 0xc);
    fVar8 = (float10)FUN_0040cfe0(1,2);
    fVar11 = *(float *)(param_1 + 0x14);
    fVar9 = (float10)FUN_0040cfe0(1,1);
    local_48 = (float)(fVar9 * (float10)*(float *)(param_1 + 0x10) +
                      (float10)(float)(fVar8 * (float10)fVar11 +
                                      (float10)(float)(fVar7 * (float10)fVar10)));
    fVar7 = (float10)FUN_0040cfe0(2,0);
    fVar10 = *(float *)(param_1 + 0xc);
    fVar8 = (float10)FUN_0040cfe0(2,2);
    fVar11 = *(float *)(param_1 + 0x14);
    fVar9 = (float10)FUN_0040cfe0(2,1);
    local_4c = local_4c * *(float *)(iVar3 + 0x90) + *(float *)(iVar3 + 0x84);
    local_48 = local_48 * *(float *)(iVar3 + 0x90) + *(float *)(iVar3 + 0x88);
    local_44 = (float)((fVar9 * (float10)*(float *)(param_1 + 0x10) +
                       (float10)(float)(fVar8 * (float10)fVar11 +
                                       (float10)(float)(fVar7 * (float10)fVar10))) *
                       (float10)*(float *)(iVar3 + 0x90) + (float10)*(float *)(iVar3 + 0x8c));
    local_10 = local_4c;
    local_c = local_48;
    local_8 = local_44;
    FUN_00409570(&local_4c,&local_10);
    fVar7 = (float10)FUN_00408710();
    if ((float10)DAT_0062ac54 <= fVar7) {
      fVar10 = DAT_0062ac60;
      fVar11 = DAT_0062ac68;
      uVar12 = DAT_0062ac64;
      uVar13 = DAT_0062ac6c;
      if ((float)fVar7 < DAT_0062ac60) {
        fVar10 = DAT_0062ac54;
        fVar11 = DAT_0062ac60;
        uVar12 = DAT_0062ac58;
        uVar13 = DAT_0062ac64;
      }
      fVar7 = (float10)FUN_0040d020((float)fVar7,fVar10,fVar11,uVar12,uVar13);
    }
    else {
      fVar7 = (float10)_DAT_0062ac5c;
    }
    fVar7 = fVar7 * (float10)param_3;
    local_4 = (float)fVar7;
    if (fVar7 < (float10)_DAT_0062ac5c == (fVar7 == (float10)_DAT_0062ac5c)) {
      local_58 = DAT_0065892c;
      local_54 = DAT_00658930;
      local_50 = DAT_00658934;
      FUN_004fa7b0(local_10 - *(float *)(param_2 + 0x84),local_c - *(float *)(param_2 + 0x88),
                   local_8 - *(float *)(param_2 + 0x8c));
      fVar7 = (float10)FUN_00408710();
      if (fVar7 <= (float10)1e-06) {
        fVar7 = (float10)0.0;
        local_64 = 0.0;
        local_60 = 0.0;
        local_5c = 0.0;
      }
      else {
        fVar8 = (float10)1.0 / fVar7;
        local_64 = (float)((float10)local_64 * fVar8);
        local_60 = (float)((float10)local_60 * fVar8);
        local_5c = (float)((float10)local_5c * fVar8);
      }
      if (((float10)1.0 <= fVar7) &&
         (local_58 * local_64 + local_54 * local_60 + local_50 * local_5c < 0.99)) {
        _param_4 = 1.0;
        if (cVar1 == '\0') {
          _param_4 = -1.0;
        }
        FUN_004fa7b0(local_54 * local_5c - local_50 * local_60,
                     local_50 * local_64 - local_5c * local_58,
                     local_60 * local_58 - local_54 * local_64);
        FUN_004fa7b0(local_4c * _param_4,local_48 * _param_4,local_44 * _param_4);
        pfVar2 = (float *)FUN_0040cf60(&local_4c,local_40);
        local_64 = *pfVar2;
        local_60 = pfVar2[1];
        local_5c = pfVar2[2];
        FUN_0040cfa0(0,&local_64);
        FUN_0040cfa0(1,local_40);
        FUN_0040cfa0(2,&local_58);
        puVar4 = local_34;
        puVar6 = (undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x10) + 0x2c);
        for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x10) + 0x60))(0xbf800000,1);
        iVar3 = *(int *)(param_2 + 0x180);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        FUN_0041b2e0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x10));
        FUN_0056c520();
        FUN_0041b2e0(iVar3);
        FUN_0041b310();
      }
    }
  }
  return;
}


