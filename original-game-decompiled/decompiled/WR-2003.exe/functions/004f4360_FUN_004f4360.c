
/* ==== FUN_004f4360 @ 004f4360 ==== 
 * signature: undefined FUN_004f4360(void)
 * body: 004f4360-004f4779
 */

void __thiscall FUN_004f4360(int param_1,float *param_2,int param_3,int param_4)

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
  float local_54;
  float local_50;
  float local_4c;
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
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar7 = (float10)FUN_00408830();
  if (fVar7 <= (float10)1e-06) {
    local_54 = 0.0;
    local_50 = 0.0;
    local_4c = 0.0;
  }
  else {
    fVar7 = (float10)1.0 / fVar7;
    local_54 = (float)((float10)fVar1 * fVar7);
    local_50 = (float)((float10)fVar2 * fVar7);
    local_4c = (float)((float10)fVar3 * fVar7);
  }
  local_3c = ABS(local_54);
  local_38 = ABS(local_50);
  local_34 = ABS(local_4c);
  if ((local_38 < local_3c) || (local_38 < local_34)) {
    FUN_0040e7d0(local_50 * DAT_00666c70 - local_4c * DAT_00666c6c,
                 local_4c * DAT_00666c68 - local_54 * DAT_00666c70,
                 local_54 * DAT_00666c6c - local_50 * DAT_00666c68);
    fVar7 = (float10)FUN_00408830();
    if (fVar7 <= (float10)1e-06) {
      FUN_0040e7d0(0,0,0);
    }
    else {
      FUN_0040de60(&local_30,(float)fVar7);
    }
    local_48 = local_30;
    local_44 = local_2c;
    local_40 = local_28;
  }
  else if ((local_3c < local_34) || (local_3c < local_38)) {
    FUN_0040e7d0(local_50 * DAT_00666a90 - local_4c * DAT_00666a8c,
                 local_4c * DAT_00666a88 - local_54 * DAT_00666a90,
                 local_54 * DAT_00666a8c - local_50 * DAT_00666a88);
    fVar7 = (float10)FUN_00408830();
    if (fVar7 <= (float10)1e-06) {
      FUN_0040e7d0(0,0,0);
    }
    else {
      FUN_0040de60(&local_30,(float)fVar7);
    }
    local_48 = local_30;
    local_44 = local_2c;
    local_40 = local_28;
  }
  else if ((local_34 < local_38) || (local_34 < local_3c)) {
    FUN_0040e7d0(local_50 * DAT_00666fb0 - local_4c * DAT_00666fac,
                 local_4c * DAT_00666fa8 - local_54 * DAT_00666fb0,
                 local_54 * DAT_00666fac - local_50 * DAT_00666fa8);
    fVar7 = (float10)FUN_00408830();
    if (fVar7 <= (float10)1e-06) {
      FUN_0040e7d0(0,0,0);
    }
    else {
      FUN_0040de60(&local_30,(float)fVar7);
    }
    local_48 = local_30;
    local_44 = local_2c;
    local_40 = local_28;
  }
  else {
    local_54 = DAT_00666fa8;
    local_50 = DAT_00666fac;
    local_4c = DAT_00666fb0;
    local_48 = DAT_00666c68;
    local_44 = DAT_00666c6c;
    local_40 = DAT_00666c70;
  }
  FUN_0040e7d0(local_50 * local_40 - local_4c * local_44,local_4c * local_48 - local_40 * local_54,
               local_44 * local_54 - local_50 * local_48);
  fVar7 = (float10)FUN_00408830();
  if (fVar7 <= (float10)1e-06) {
    FUN_0040e7d0(0,0,0);
  }
  else {
    FUN_0040de60(&local_3c,(float)fVar7);
  }
  fVar1 = *(float *)(param_1 + 0x70) / *(float *)(param_1 + 0x74);
  fVar2 = fVar1 * *(float *)(param_1 + 0x5c) + (1.0 - fVar1) * *(float *)(param_1 + 0x58);
  fVar1 = fVar1 * *(float *)(param_1 + 0x54) + (1.0 - fVar1) * *(float *)(param_1 + 0x50);
  if (*(float *)(param_1 + 100) <= 0.0) {
    fVar7 = (float10)*(float *)(param_3 + 4) * (float10)fVar1 + (float10)*(float *)(param_1 + 0x60);
    *(float *)(param_1 + 0x60) = (float)fVar7;
    fVar7 = (float10)fcos(fVar7);
    fVar7 = fVar7 * (float10)fVar2;
    FUN_0040e7d0((float)((float10)local_3c * fVar7),(float)((float10)local_38 * fVar7),
                 (float)((float10)local_34 * fVar7));
    pfVar9 = &local_c;
    fVar7 = (float10)fsin((float10)*(float *)(param_1 + 0x60));
    pfVar8 = &local_18;
    FUN_004096e0(&local_24,(float)(fVar7 * (float10)fVar2),&local_48,pfVar8,pfVar9);
    puVar6 = (undefined4 *)FUN_00411f00(pfVar8,pfVar9);
    *(undefined4 *)(param_1 + 0x44) = *puVar6;
    *(undefined4 *)(param_1 + 0x48) = puVar6[1];
    *(undefined4 *)(param_1 + 0x4c) = puVar6[2];
    return;
  }
  fVar7 = (float10)*(float *)(param_1 + 0x68) - (float10)*(float *)(param_3 + 4);
  *(float *)(param_1 + 0x68) = (float)fVar7;
  if (fVar7 < (float10)0.0) {
    fVar3 = *(float *)(param_4 + 0x74);
    fVar4 = *(float *)(param_4 + 0x70);
    iVar5 = FUN_00559d5a();
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x6c);
    fVar4 = (fVar3 - fVar4) * (float)(iVar5 % 10000) * 0.0001 + fVar4;
    *(float *)(param_1 + 0x6c) = fVar4 * fVar1 + *(float *)(param_1 + 0x6c);
    *(float *)(param_1 + 100) = fVar4;
    *(float *)(param_1 + 0x68) = fVar4;
  }
  fVar7 = (float10)fcos((float10)*(float *)(param_1 + 0x6c));
  fVar7 = fVar7 * (float10)fVar2;
  FUN_0040e7d0((float)((float10)local_3c * fVar7),(float)((float10)local_38 * fVar7),
               (float)((float10)local_34 * fVar7));
  fVar7 = (float10)fsin((float10)*(float *)(param_1 + 0x6c));
  fVar7 = fVar7 * (float10)fVar2;
  FUN_0040e7d0((float)(fVar7 * (float10)local_48),(float)((float10)local_44 * fVar7),
               (float)((float10)local_40 * fVar7));
  FUN_0040e7d0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
  fVar7 = (float10)fcos((float10)*(float *)(param_1 + 0x60));
  fVar7 = fVar7 * (float10)fVar2;
  FUN_0040e7d0((float)((float10)local_3c * fVar7),(float)((float10)local_38 * fVar7),
               (float)((float10)local_34 * fVar7));
  fVar7 = (float10)fsin((float10)*(float *)(param_1 + 0x60));
  fVar7 = fVar7 * (float10)fVar2;
  FUN_0040e7d0((float)(fVar7 * (float10)local_48),(float)((float10)local_44 * fVar7),
               (float)((float10)local_40 * fVar7));
  FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
  FUN_0040e7d0(local_c - local_30,local_8 - local_2c,local_4 - local_28);
  fVar1 = 1.0 - *(float *)(param_1 + 0x68) / *(float *)(param_1 + 100);
  FUN_0040e7d0(local_18 * fVar1,local_14 * fVar1,local_10 * fVar1);
  FUN_0040e7d0(local_24 + local_30,local_20 + local_2c,local_1c + local_28);
  *(float *)(param_1 + 0x44) = local_3c;
  *(float *)(param_1 + 0x48) = local_38;
  *(float *)(param_1 + 0x4c) = local_34;
  return;
}


