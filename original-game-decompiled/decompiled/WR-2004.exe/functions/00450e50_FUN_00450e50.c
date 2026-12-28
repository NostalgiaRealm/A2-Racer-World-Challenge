
/* ==== FUN_00450e50 @ 00450e50 ==== 
 * signature: undefined FUN_00450e50(void)
 * body: 00450e50-004517be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00450e50(int param_1,int param_2,uint param_3,float param_4,float *param_5)

{
  float fVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_54 [48];
  undefined1 local_24 [36];
  
  pfVar3 = (float *)&DAT_006589b4;
  pfVar7 = local_9c;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar7 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    pfVar7 = pfVar7 + 1;
  }
  if ((*(int *)(param_1 + 0x40) == 0) ||
     (iVar4 = FUN_00450a60(&local_c8,&local_b0), fVar1 = local_b0, (uint)local_c8 < 2))
  goto LAB_004517a1;
  iVar6 = *(int *)(iVar4 + 4);
  if ((*(byte *)(param_1 + 8) >> 6 & 1) == 0) {
    FUN_00452530(param_4,iVar6 * param_2 + iVar4,iVar6 * param_3 + iVar4,local_b0,&local_c0,
                 &local_d4,&local_78,&local_b4);
    local_9c[3] = local_bc;
    local_9c[0] = local_c0;
    local_84 = local_b8;
    FUN_004fa7b0(local_b8 * DAT_00658930 - local_bc * DAT_00658934,
                 local_c0 * DAT_00658934 - local_b8 * DAT_0065892c,
                 local_bc * DAT_0065892c - local_c0 * DAT_00658930);
    fVar8 = (float10)FUN_00408710();
    local_b0 = (float)fVar8;
    if (fVar8 <= (float10)1e-06) {
      FUN_004fa7b0(0,0,0);
    }
    else {
      FUN_0040dc60(&local_a8,local_b0);
    }
    local_80 = local_a0;
    local_9c[1] = local_a8;
    local_8c = local_a4;
    FUN_004fa7b0(local_a0 * local_bc - local_a4 * local_b8,local_b8 * local_a8 - local_a0 * local_c0
                 ,local_a4 * local_c0 - local_bc * local_a8);
  }
  else {
    FUN_00452530(param_4,iVar6 * param_2 + iVar4,iVar6 * param_3 + iVar4,local_b0,&local_c0,
                 &local_d4,&local_78,&local_b4);
    if (*(float *)(param_1 + 0x54) != 0.0) {
      local_b0 = 1.0 - *(float *)(param_1 + 0x54);
      if (param_4 < local_b0) {
        if (param_4 < *(float *)(param_1 + 0x54) != (param_4 == *(float *)(param_1 + 0x54))) {
          iVar6 = param_2;
          if (((*(byte *)(param_1 + 8) >> 5 & 1) == 0) && (param_2 == 0)) {
            iVar6 = (int)local_c8 - 1;
          }
          if (iVar6 != 0) {
            local_c4 = (*(float *)(param_1 + 0x54) - param_4) /
                       (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54));
            local_c8 = 1.0 - local_c4;
            FUN_00452530(*(undefined4 *)(param_1 + 0x54),*(int *)(iVar4 + 4) * param_2 + iVar4,
                         *(int *)(iVar4 + 4) * param_3 + iVar4,fVar1,&local_e0,&local_d4,&local_78,
                         &local_b4);
            FUN_00452530(1.0 - *(float *)(param_1 + 0x54),(iVar6 + -1) * *(int *)(iVar4 + 4) + iVar4
                         ,*(int *)(iVar4 + 4) * iVar6 + iVar4,fVar1,&local_e0,&local_a8,&local_78,
                         &local_ac);
            local_e0 = local_d4 * local_c8;
            local_dc = local_d0 * local_c8;
            FUN_004fa7b0(local_e0 + local_a8 * local_c4,local_dc + local_a4 * local_c4,
                         local_cc * local_c8 + local_a0 * local_c4);
            local_cc = local_d8;
            local_d4 = local_e0;
            local_d0 = local_dc;
            fVar8 = (float10)FUN_00408710();
            if (fVar8 <= (float10)1e-06) {
              local_d4 = 0.0;
              local_d0 = 0.0;
              local_cc = 0.0;
            }
            else {
              fVar8 = (float10)1.0 / fVar8;
              local_d4 = (float)((float10)local_e0 * fVar8);
              local_d0 = (float)((float10)local_d0 * fVar8);
              local_cc = (float)((float10)local_cc * fVar8);
            }
            local_b4 = local_c8 * local_b4 + local_ac * local_c4;
            FUN_004fa7b0(local_bc * local_cc - local_b8 * local_d0,
                         local_b8 * local_d4 - local_cc * local_c0,
                         local_d0 * local_c0 - local_bc * local_d4);
            local_78 = local_e0;
            local_74 = local_dc;
            local_70 = local_d8;
          }
        }
      }
      else {
        uVar5 = param_3;
        if (((*(byte *)(param_1 + 8) >> 5 & 1) == 0) && (param_3 == (int)local_c8 - 1U)) {
          uVar5 = 0;
        }
        if (uVar5 < (int)local_c8 - 1U) {
          local_c8 = ((1.0 - param_4) + *(float *)(param_1 + 0x54)) /
                     (*(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x54));
          local_c4 = 1.0 - local_c8;
          FUN_00452530(local_b0,*(int *)(iVar4 + 4) * param_2 + iVar4,
                       *(int *)(iVar4 + 4) * param_3 + iVar4,fVar1,&local_e0,&local_d4,&local_78,
                       &local_b4);
          FUN_00452530(*(undefined4 *)(param_1 + 0x54),*(int *)(iVar4 + 4) * uVar5 + iVar4,
                       (uVar5 + 1) * *(int *)(iVar4 + 4) + iVar4,fVar1,&local_e0,&local_a8,&local_78
                       ,&local_ac);
          local_e0 = local_a8 * local_c4;
          local_dc = local_a4 * local_c4;
          local_d8 = local_a0 * local_c4;
          FUN_004fa7b0(local_d4 * local_c8,local_d0 * local_c8,local_cc * local_c8);
          FUN_004fa7b0(local_a8 + local_e0,local_a4 + local_dc,local_a0 + local_d8);
          local_d0 = local_dc;
          local_d4 = local_e0;
          local_cc = local_d8;
          fVar8 = (float10)FUN_00408710();
          if (fVar8 <= (float10)1e-06) {
            local_d4 = 0.0;
            local_d0 = 0.0;
            local_cc = 0.0;
          }
          else {
            fVar8 = (float10)1.0 / fVar8;
            local_d4 = (float)((float10)local_e0 * fVar8);
            local_d0 = (float)((float10)local_d0 * fVar8);
            local_cc = (float)((float10)local_cc * fVar8);
          }
          local_b4 = local_c8 * local_b4 + local_ac * local_c4;
          FUN_004fa7b0(local_bc * local_cc - local_b8 * local_d0,
                       local_b8 * local_d4 - local_cc * local_c0,
                       local_d0 * local_c0 - local_bc * local_d4);
          local_78 = local_e0;
          local_74 = local_dc;
          local_70 = local_d8;
        }
      }
    }
    local_84 = local_b8;
    local_9c[0] = local_c0;
    local_9c[3] = local_bc;
    FUN_004fa7b0(-local_d4,-local_d0,-local_cc);
    local_80 = local_d8;
    local_9c[1] = local_e0;
    local_8c = local_dc;
    FUN_004fa7b0(-local_78,-local_74,-local_70);
  }
  local_9c[2] = local_e0;
  local_88 = local_dc;
  local_7c = local_d8;
  if ((*(ushort *)(param_1 + 8) & 0x400) != 0) {
    FUN_004fa7b0(-local_9c[0],-local_9c[3],-local_84);
    local_9c[3] = local_dc;
    local_9c[0] = local_e0;
    local_84 = local_d8;
    FUN_004fa7b0(-local_9c[1],-local_8c,-local_80);
    local_9c[1] = local_e0;
    local_8c = local_dc;
    local_80 = local_d8;
  }
  if (*(short *)(param_1 + 0x58) == 1) {
    local_6c = local_9c[0];
    local_68 = local_9c[3];
    local_64 = local_84;
    local_60 = local_9c[1];
    local_5c = local_8c;
    local_58 = local_80;
    FUN_004fa7b0(-local_9c[1],-local_8c,-local_80);
    local_9c[0] = local_e0;
    local_9c[3] = local_dc;
    local_84 = local_d8;
    uVar2 = 1;
LAB_004516fa:
    FUN_0040cfa0(uVar2,&local_6c);
  }
  else if (*(short *)(param_1 + 0x58) == 2) {
    FUN_0040a4a0(0,&local_6c);
    FUN_0040a4a0(2,&local_60);
    uVar2 = FUN_004517c0(local_54);
    FUN_0040cfa0(0,uVar2);
    uVar2 = 2;
    goto LAB_004516fa;
  }
  if (*(char *)(param_1 + 8) < '\0') {
    if ((DAT_00655c64 & 1) == 0) {
      DAT_00655c64 = DAT_00655c64 | 1;
      _DAT_00655bb0 = 4.0 / DAT_00658798;
    }
    local_ac = (float)*(int *)(param_1 + 0x60) * *(float *)(param_1 + 0x50);
    if (local_b4 < *(float *)(param_1 + 0x5c)) {
      fVar8 = (float10)fpatan((float10)local_b4 / (float10)*(float *)(param_1 + 0x5c),(float10)1);
      local_ac = (float)(fVar8 * (float10)local_ac * (float10)_DAT_00655bb0);
    }
    FUN_004517e0(local_ac,&local_c0);
    pfVar3 = (float *)FUN_005ad420(local_24,local_9c);
    pfVar7 = local_9c;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar7 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      pfVar7 = pfVar7 + 1;
    }
  }
LAB_004517a1:
  pfVar3 = local_9c;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_5 = *pfVar3;
    pfVar3 = pfVar3 + 1;
    param_5 = param_5 + 1;
  }
  return;
}


