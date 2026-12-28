
/* ==== FUN_004efb80 @ 004efb80 ==== 
 * signature: undefined FUN_004efb80(void)
 * body: 004efb80-004f027c
 */

void __thiscall FUN_004efb80(int param_1,float *param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float *pfVar8;
  float *pfVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_48 = *param_2;
  local_44 = param_2[1];
  local_40 = param_2[2];
  fVar7 = (float10)FUN_00408710();
  if (fVar7 <= (float10)1e-06) {
    local_48 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
  }
  else {
    fVar7 = (float10)1.0 / fVar7;
    local_48 = (float)((float10)local_48 * fVar7);
    local_44 = (float)((float10)local_44 * fVar7);
    local_40 = (float)((float10)local_40 * fVar7);
  }
  local_3c = ABS(local_48);
  local_38 = ABS(local_44);
  local_34 = ABS(local_40);
  if ((local_38 < local_3c) || (local_38 < local_34)) {
    FUN_004fa7b0(local_44 * DAT_00658618 - local_40 * DAT_00658614,
                 local_40 * DAT_00658610 - local_48 * DAT_00658618,
                 local_48 * DAT_00658614 - local_44 * DAT_00658610);
    fVar7 = (float10)FUN_00408710();
    if (fVar7 <= (float10)1e-06) {
      FUN_004fa7b0(0,0,0);
      local_3c = local_30;
      local_38 = local_2c;
      local_34 = local_28;
    }
    else {
      FUN_0040dc60(&local_30,(float)fVar7);
      local_3c = local_30;
      local_38 = local_2c;
      local_34 = local_28;
    }
  }
  else if ((local_3c < local_34) || (local_3c < local_38)) {
    FUN_004fa7b0(local_44 * DAT_00658468 - local_40 * DAT_00658464,
                 local_40 * DAT_00658460 - local_48 * DAT_00658468,
                 local_48 * DAT_00658464 - local_44 * DAT_00658460);
    fVar7 = (float10)FUN_00408710();
    if (fVar7 <= (float10)1e-06) {
      FUN_004fa7b0(0,0,0);
    }
    else {
      FUN_0040dc60(&local_30,(float)fVar7);
    }
    local_3c = local_30;
    local_38 = local_2c;
    local_34 = local_28;
  }
  else if ((local_34 < local_38) || (local_34 < local_3c)) {
    FUN_004fa7b0(local_44 * DAT_00658934 - local_40 * DAT_00658930,
                 local_40 * DAT_0065892c - local_48 * DAT_00658934,
                 local_48 * DAT_00658930 - local_44 * DAT_0065892c);
    fVar7 = (float10)FUN_00408710();
    if (fVar7 <= (float10)1e-06) {
      FUN_004fa7b0(0,0,0);
    }
    else {
      FUN_0040dc60(&local_30,(float)fVar7);
    }
    local_3c = local_30;
    local_38 = local_2c;
    local_34 = local_28;
  }
  else {
    local_48 = DAT_0065892c;
    local_44 = DAT_00658930;
    local_40 = DAT_00658934;
    local_3c = DAT_00658610;
    local_38 = DAT_00658614;
    local_34 = DAT_00658618;
  }
  FUN_004fa7b0(local_44 * local_34 - local_40 * local_38,local_40 * local_3c - local_34 * local_48,
               local_38 * local_48 - local_44 * local_3c);
  fVar7 = (float10)FUN_00408710();
  if (fVar7 <= (float10)1e-06) {
    FUN_004fa7b0(0,0,0);
  }
  else {
    FUN_0040dc60(&local_48,(float)fVar7);
  }
  fVar3 = *(float *)(param_1 + 0x70) / *(float *)(param_1 + 0x74);
  fVar4 = fVar3 * *(float *)(param_1 + 0x5c) + (1.0 - fVar3) * *(float *)(param_1 + 0x58);
  fVar3 = fVar3 * *(float *)(param_1 + 0x54) + (1.0 - fVar3) * *(float *)(param_1 + 0x50);
  if (*(float *)(param_1 + 100) <= 0.0) {
    fVar3 = *(float *)(param_3 + 4) * fVar3 + *(float *)(param_1 + 0x60);
    fVar7 = (float10)fcos((float10)fVar3);
    *(float *)(param_1 + 0x60) = fVar3;
    fVar7 = fVar7 * (float10)fVar4;
    FUN_004fa7b0((float)((float10)local_48 * fVar7),(float)((float10)local_44 * fVar7),
                 (float)((float10)local_40 * fVar7));
    pfVar9 = &local_c;
    fVar7 = (float10)fsin((float10)fVar3);
    pfVar8 = &local_18;
    FUN_004095a0(&local_24,(float)(fVar7 * (float10)fVar4),&local_3c,pfVar8,pfVar9);
    puVar6 = (undefined4 *)FUN_00411d90(pfVar8,pfVar9);
    *(undefined4 *)(param_1 + 0x44) = *puVar6;
    *(undefined4 *)(param_1 + 0x48) = puVar6[1];
    *(undefined4 *)(param_1 + 0x4c) = puVar6[2];
    return;
  }
  fVar1 = *(float *)(param_1 + 0x68) - *(float *)(param_3 + 4);
  *(float *)(param_1 + 0x68) = fVar1;
  if (fVar1 < 0.0) {
    fVar1 = *(float *)(param_4 + 0x74);
    fVar2 = *(float *)(param_4 + 0x70);
    iVar5 = FUN_0055420a();
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x6c);
    fVar2 = (fVar1 - fVar2) * (float)(iVar5 % 10000) * 0.0001 + fVar2;
    *(float *)(param_1 + 0x6c) = fVar3 * fVar2 + *(float *)(param_1 + 0x6c);
    *(float *)(param_1 + 100) = fVar2;
    *(float *)(param_1 + 0x68) = fVar2;
  }
  fVar7 = (float10)fcos((float10)*(float *)(param_1 + 0x6c));
  fVar7 = fVar7 * (float10)fVar4;
  FUN_004fa7b0((float)((float10)local_48 * fVar7),(float)((float10)local_44 * fVar7),
               (float)((float10)local_40 * fVar7));
  fVar7 = (float10)fsin((float10)*(float *)(param_1 + 0x6c));
  fVar7 = fVar7 * (float10)fVar4;
  FUN_004fa7b0((float)(fVar7 * (float10)local_3c),(float)((float10)local_38 * fVar7),
               (float)((float10)local_34 * fVar7));
  FUN_004fa7b0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
  fVar7 = (float10)fcos((float10)*(float *)(param_1 + 0x60));
  fVar7 = fVar7 * (float10)fVar4;
  FUN_004fa7b0((float)((float10)local_48 * fVar7),(float)((float10)local_44 * fVar7),
               (float)((float10)local_40 * fVar7));
  fVar7 = (float10)fsin((float10)*(float *)(param_1 + 0x60));
  fVar7 = fVar7 * (float10)fVar4;
  FUN_004fa7b0((float)(fVar7 * (float10)local_3c),(float)((float10)local_38 * fVar7),
               (float)((float10)local_34 * fVar7));
  FUN_004fa7b0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
  FUN_004fa7b0(local_c - local_30,local_8 - local_2c,local_4 - local_28);
  fVar3 = 1.0 - *(float *)(param_1 + 0x68) / *(float *)(param_1 + 100);
  FUN_004fa7b0(local_c * fVar3,local_8 * fVar3,local_4 * fVar3);
  FUN_004fa7b0(local_c + local_30,local_8 + local_2c,local_4 + local_28);
  *(float *)(param_1 + 0x44) = local_c;
  *(float *)(param_1 + 0x48) = local_8;
  *(float *)(param_1 + 0x4c) = local_4;
  return;
}


