
/* ==== FUN_004525d0 @ 004525d0 ==== 
 * signature: undefined FUN_004525d0(void)
 * body: 004525d0-00452f9e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004525d0(int param_1,int param_2,uint param_3,float param_4,float *param_5)

{
  undefined4 uVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac [4];
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  uint local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_24 [36];
  
  pfVar2 = (float *)&DAT_00667038;
  pfVar6 = local_ac;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  if ((*(int *)(param_1 + 0x40) == 0) || (iVar3 = FUN_004521e0(&local_7c,&local_c8), local_7c < 2))
  goto LAB_00452f81;
  if ((*(byte *)(param_1 + 8) >> 6 & 1) == 0) {
    FUN_00453d20(param_4,*(int *)(iVar3 + 4) * param_2 + iVar3,*(int *)(iVar3 + 4) * param_3 + iVar3
                 ,local_c8,&local_ec,&local_100,&local_88,&local_d4);
    local_ac[0] = local_ec;
    local_ac[3] = local_e8;
    local_94 = local_e4;
    FUN_0040e7d0(local_e4 * DAT_00666fac - local_e8 * DAT_00666fb0,
                 local_ec * DAT_00666fb0 - local_e4 * DAT_00666fa8,
                 local_e8 * DAT_00666fa8 - local_ec * DAT_00666fac);
    fVar7 = (float10)FUN_00408830();
    local_d0 = (float)fVar7;
    if (fVar7 <= (float10)1e-06) {
      FUN_0040e7d0(0,0,0);
    }
    else {
      FUN_0040de60(&local_b8,local_d0);
    }
    local_9c = local_b4;
    local_ac[1] = local_b8;
    local_90 = local_b0;
    FUN_0040e7d0(local_b0 * local_e8 - local_b4 * local_e4,local_e4 * local_b8 - local_b0 * local_ec
                 ,local_b4 * local_ec - local_e8 * local_b8);
    local_ac[2] = local_c4;
    local_98 = local_c0;
    local_8c = local_bc;
  }
  else {
    FUN_00453d20(param_4,*(int *)(iVar3 + 4) * param_2 + iVar3,*(int *)(iVar3 + 4) * param_3 + iVar3
                 ,local_c8,&local_ec,&local_100,&local_88,&local_d4);
    if (*(float *)(param_1 + 0x54) != 0.0) {
      local_d0 = 1.0 - *(float *)(param_1 + 0x54);
      if (param_4 < local_d0) {
        if (param_4 <= *(float *)(param_1 + 0x54)) {
          iVar5 = param_2;
          if (((*(byte *)(param_1 + 8) >> 5 & 1) == 0) && (param_2 == 0)) {
            iVar5 = local_7c - 1;
          }
          if (iVar5 != 0) {
            local_d0 = *(float *)(param_1 + 0x54);
            local_f0 = (*(float *)(param_1 + 0x54) - param_4) / (local_d0 + local_d0);
            local_f4 = 1.0 - local_f0;
            FUN_00453d20(local_d0,*(int *)(iVar3 + 4) * param_2 + iVar3,
                         *(int *)(iVar3 + 4) * param_3 + iVar3,local_c8,&local_c4,&local_100,
                         &local_88,&local_d4);
            FUN_00453d20(1.0 - *(float *)(param_1 + 0x54),(iVar5 + -1) * *(int *)(iVar3 + 4) + iVar3
                         ,*(int *)(iVar3 + 4) * iVar5 + iVar3,local_c8,&local_c4,&local_b8,&local_88
                         ,&local_cc);
            local_e0 = local_100 * local_f4;
            local_dc = local_fc * local_f4;
            FUN_0040e7d0(local_e0 + local_b8 * local_f0,local_dc + local_b4 * local_f0,
                         local_f8 * local_f4 + local_b0 * local_f0);
            local_fc = local_dc;
            local_100 = local_e0;
            local_f8 = local_d8;
            fVar7 = (float10)FUN_00408830();
            if (fVar7 <= (float10)1e-06) {
              local_100 = 0.0;
              local_fc = 0.0;
              local_f8 = 0.0;
            }
            else {
              fVar7 = (float10)1.0 / fVar7;
              local_100 = (float)(fVar7 * (float10)local_100);
              local_fc = (float)((float10)local_fc * fVar7);
              local_f8 = (float)((float10)local_f8 * fVar7);
            }
            local_d4 = local_f4 * local_d4 + local_cc * local_f0;
            FUN_0040e7d0(local_e8 * local_f8 - local_e4 * local_fc,
                         local_e4 * local_100 - local_f8 * local_ec,
                         local_fc * local_ec - local_e8 * local_100);
            local_88 = local_e0;
            local_84 = local_dc;
            local_80 = local_d8;
          }
        }
      }
      else {
        uVar4 = param_3;
        if (((*(byte *)(param_1 + 8) >> 5 & 1) == 0) && (param_3 == local_7c - 1)) {
          uVar4 = 0;
        }
        if (uVar4 < local_7c - 1) {
          local_f4 = ((1.0 - param_4) + *(float *)(param_1 + 0x54)) /
                     (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54));
          local_f0 = 1.0 - local_f4;
          FUN_00453d20(local_d0,*(int *)(iVar3 + 4) * param_2 + iVar3,
                       *(int *)(iVar3 + 4) * param_3 + iVar3,local_c8,&local_c4,&local_100,&local_88
                       ,&local_d4);
          FUN_00453d20(*(undefined4 *)(param_1 + 0x54),*(int *)(iVar3 + 4) * uVar4 + iVar3,
                       (uVar4 + 1) * *(int *)(iVar3 + 4) + iVar3,local_c8,&local_c4,&local_b8,
                       &local_88,&local_cc);
          local_78 = local_b8 * local_f0;
          local_74 = local_b4 * local_f0;
          local_70 = local_b0 * local_f0;
          FUN_0040e7d0(local_100 * local_f4,local_fc * local_f4,local_f8 * local_f4);
          FUN_0040e7d0(local_54 + local_78,local_50 + local_74,local_4c + local_70);
          local_100 = local_e0;
          local_fc = local_dc;
          local_f8 = local_d8;
          fVar7 = (float10)FUN_00408830();
          if (fVar7 <= (float10)1e-06) {
            local_100 = 0.0;
            local_fc = 0.0;
            local_f8 = 0.0;
          }
          else {
            fVar7 = (float10)1.0 / fVar7;
            local_100 = (float)((float10)local_100 * fVar7);
            local_fc = (float)((float10)local_fc * fVar7);
            local_f8 = (float)((float10)local_f8 * fVar7);
          }
          local_d4 = local_f4 * local_d4 + local_cc * local_f0;
          FUN_0040e7d0(local_e8 * local_f8 - local_e4 * local_fc,
                       local_e4 * local_100 - local_f8 * local_ec,
                       local_fc * local_ec - local_e8 * local_100);
          local_88 = local_e0;
          local_84 = local_dc;
          local_80 = local_d8;
        }
      }
    }
    local_ac[3] = local_e8;
    local_ac[0] = local_ec;
    local_94 = local_e4;
    FUN_0040e7d0(-local_100,-local_fc,-local_f8);
    local_9c = local_dc;
    local_ac[1] = local_e0;
    local_90 = local_d8;
    FUN_0040e7d0(-local_88,-local_84,-local_80);
    local_ac[2] = local_e0;
    local_98 = local_dc;
    local_8c = local_d8;
  }
  if ((*(ushort *)(param_1 + 8) & 0x400) != 0) {
    FUN_0040e7d0(-local_ac[0],-local_ac[3],-local_94);
    local_ac[0] = local_c4;
    local_ac[3] = local_c0;
    local_94 = local_bc;
    FUN_0040e7d0(-local_ac[1],-local_9c,-local_90);
    local_ac[1] = local_c4;
    local_9c = local_c0;
    local_90 = local_bc;
  }
  if (*(short *)(param_1 + 0x58) == 1) {
    local_64 = local_94;
    local_6c = local_ac[0];
    local_68 = local_ac[3];
    local_58 = local_90;
    local_60 = local_ac[1];
    local_5c = local_9c;
    FUN_0040e7d0(-local_ac[1],-local_9c,-local_90);
    local_ac[0] = local_c4;
    local_ac[3] = local_c0;
    local_94 = local_bc;
    uVar1 = 1;
LAB_00452edb:
    FUN_0040d160(uVar1,&local_6c);
  }
  else if (*(short *)(param_1 + 0x58) == 2) {
    FUN_0040a5e0(0,&local_6c);
    FUN_0040a5e0(2,&local_60);
    uVar1 = FUN_00452fa0(&local_e0);
    FUN_0040d160(0,uVar1);
    uVar1 = 2;
    goto LAB_00452edb;
  }
  if (*(char *)(param_1 + 8) < '\0') {
    if ((DAT_00664150 & 1) == 0) {
      DAT_00664150 = DAT_00664150 | 1;
      _DAT_00664098 = 4.0 / DAT_00666df4;
    }
    local_cc = (float)*(int *)(param_1 + 0x60) * *(float *)(param_1 + 0x50);
    if (local_d4 < *(float *)(param_1 + 0x5c)) {
      fVar7 = (float10)fpatan((float10)local_d4 / (float10)*(float *)(param_1 + 0x5c),(float10)1);
      local_cc = (float)(fVar7 * (float10)local_cc * (float10)_DAT_00664098);
    }
    FUN_00452fc0(local_cc,&local_ec);
    pfVar2 = (float *)FUN_005b4ea0(local_24,local_ac);
    pfVar6 = local_ac;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar6 = *pfVar2;
      pfVar2 = pfVar2 + 1;
      pfVar6 = pfVar6 + 1;
    }
  }
LAB_00452f81:
  pfVar2 = local_ac;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_5 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_5 = param_5 + 1;
  }
  return;
}


