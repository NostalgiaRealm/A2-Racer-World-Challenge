
/* ==== FUN_004d1550 @ 004d1550 ==== 
 * signature: undefined FUN_004d1550(void)
 * body: 004d1550-004d1e22
 */

void __thiscall FUN_004d1550(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  int local_2c;
  undefined1 local_28 [4];
  int local_24;
  int local_20;
  int local_18;
  ushort local_14;
  ushort uStack_12;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  local_40 = 0;
  FUN_004dcef0();
  puVar11 = param_2;
  iVar1 = FUN_004797f0(s_collisionparticlesystems_006458a0);
  if (iVar1 == 0) {
    FUN_00477f50(s_collision_particles_ini_00645888);
    FUN_00478090(&local_3c);
    FUN_004dcef0();
    uVar4 = CONCAT22(uStack_12,local_14);
    if ((uint)uStack_12 < local_14 + 1) {
      uVar3 = FUN_00558420(local_14 + 1);
      FUN_004e2dd0(uVar3);
      uVar4 = CONCAT22(uStack_12,local_14);
    }
    if (local_18 + (uVar4 & 0xffff) * 0xc != 0) {
      FUN_004e2380(&local_c);
    }
    local_14 = local_14 + 1;
    FUN_004fbdc0(1);
    FUN_004780a0();
    FUN_004780a0();
  }
  else {
    FUN_004d1330(puVar11,iVar1,&local_18,0);
  }
  local_44 = 0;
  if (local_14 != 0) {
    iVar1 = 0;
    do {
      FUN_00477f50(s_vehicle_00643908);
      FUN_00482570(local_34,local_18 + iVar1,&local_3c);
      FUN_004780a0();
      if (DAT_006645ec == 0) {
        iVar2 = FUN_00423d90(0x20);
        if (iVar2 == 0) {
          DAT_006645ec = 0;
        }
        else {
          DAT_006645ec = FUN_004784c0();
        }
      }
      uVar3 = FUN_00478970(local_34);
      iVar2 = FUN_00423d90(0x118);
      if (iVar2 == 0) {
        local_38 = 0;
      }
      else {
        local_38 = FUN_00583ce0();
      }
      if (local_38 != 0) {
        *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
      }
      uVar10 = *(undefined4 *)(param_3 + 8);
      uVar9 = *(undefined4 *)(param_3 + 0xc);
      puVar11 = &DAT_00665898;
      uVar12 = uVar9;
      FUN_0050fda0(&local_38);
      uVar8 = extraout_ECX;
      FUN_0050fda0(param_1 + 0x11c);
      FUN_004dde00(uVar8,uVar9,uVar3,puVar11,uVar12,uVar10);
      local_40 = local_40 + 1;
      if (local_38 != 0) {
        FUN_004019a0();
      }
      FUN_004780a0();
      local_44 = local_44 + 1;
      iVar1 = iVar1 + 0xc;
      puVar11 = param_2;
    } while (local_44 < (int)(uint)local_14);
  }
  FUN_004e2ee0(1);
  FUN_004dcef0();
  iVar1 = FUN_004797f0(s_ScratchParticleSystems_00645870);
  if (iVar1 == 0) {
    if (DAT_00665908 == 0) {
      iVar1 = FUN_00423d90(0x38);
      if (iVar1 == 0) {
        DAT_00665908 = 0;
      }
      else {
        DAT_00665908 = FUN_004ccf70();
      }
    }
    if ((0 < *(int *)(DAT_00665908 + 0xc)) && (0 < local_40)) {
      if (DAT_00665908 == 0) {
        iVar1 = FUN_00423d90(0x38);
        if (iVar1 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      FUN_00478090(DAT_00665908 + 0x10);
      if (DAT_00665908 == 0) {
        iVar1 = FUN_00423d90(0x38);
        if (iVar1 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      iVar1 = *(int *)(DAT_00665908 + 0xc);
      if (0 < iVar1) {
        do {
          FUN_00478090(local_34);
          FUN_004dcef0();
          uVar4 = CONCAT22(uStack_12,local_14);
          if ((uint)uStack_12 < local_14 + 1) {
            uVar3 = FUN_00558420(local_14 + 1);
            FUN_004e2dd0(uVar3);
            uVar4 = CONCAT22(uStack_12,local_14);
          }
          if (local_18 + (uVar4 & 0xffff) * 0xc != 0) {
            FUN_004e2380(&local_c);
          }
          local_14 = local_14 + 1;
          FUN_004fbdc0(1);
          FUN_004780a0();
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      FUN_004780a0();
      puVar11 = param_2;
    }
  }
  else {
    FUN_004d1330(puVar11,iVar1,&local_18,0);
  }
  if ((local_14 != 0) && (iVar1 = 0, local_14 != 0)) {
    iVar2 = 0;
    do {
      FUN_00477f50(s_vehicle_00643908);
      FUN_00482570(&local_3c,iVar2 + local_18,local_34);
      FUN_004780a0();
      if (DAT_006645ec == 0) {
        iVar5 = FUN_00423d90(0x20);
        if (iVar5 == 0) {
          DAT_006645ec = 0;
        }
        else {
          DAT_006645ec = FUN_004784c0();
        }
      }
      iVar5 = FUN_00478720(&local_3c,0);
      if (iVar5 != 0) {
        iVar6 = FUN_00423d90(0x118);
        if (iVar6 == 0) {
          local_38 = 0;
        }
        else {
          local_38 = FUN_00583ce0();
        }
        if (local_38 != 0) {
          *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
        }
        uVar3 = *(undefined4 *)(param_3 + 8);
        uVar10 = *(undefined4 *)(param_3 + 0xc);
        puVar11 = &DAT_00665898;
        uVar8 = uVar10;
        FUN_0050fda0(&local_38);
        uVar9 = extraout_ECX_00;
        FUN_0050fda0(param_1 + 0x11c);
        FUN_004dde00(uVar9,uVar10,iVar5,puVar11,uVar8,uVar3);
        if (local_38 != 0) {
          FUN_004019a0();
        }
      }
      FUN_004780a0();
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xc;
      puVar11 = param_2;
    } while (iVar1 < (int)(uint)local_14);
  }
  FUN_004e2ee0(1);
  local_18 = 0;
  local_14 = 0;
  uStack_12 = 0;
  iVar1 = FUN_004797f0(s_wheelparticlesystems_00645858);
  if (iVar1 == 0) {
    FUN_00477f50(s_skid_smoke_ini_00645848);
    FUN_00478090(&param_2);
    FUN_004dcef0();
    FUN_004d10d0(2,1);
    FUN_004d10d0(3,1);
    uVar4 = CONCAT22(uStack_12,local_14);
    if ((uint)uStack_12 < local_14 + 1) {
      uVar3 = FUN_00558420(local_14 + 1);
      FUN_004e2dd0(uVar3);
      uVar4 = CONCAT22(uStack_12,local_14);
    }
    if (local_18 + (uVar4 & 0xffff) * 0xc != 0) {
      FUN_004e2380(&local_24);
    }
    local_14 = local_14 + 1;
    FUN_004fbdc0(1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_00477f50(s_water_splash_ini_00645834);
    FUN_00478090(&param_2);
    FUN_004dcef0();
    FUN_004d10d0(2,1);
    FUN_004d10d0(3,1);
    uVar4 = CONCAT22(uStack_12,local_14);
    if ((uint)uStack_12 < local_14 + 1) {
      uVar3 = FUN_00558420(local_14 + 1);
      FUN_004e2dd0(uVar3);
      uVar4 = CONCAT22(uStack_12,local_14);
    }
    if (local_18 + (uVar4 & 0xffff) * 0xc != 0) {
      FUN_004e2380(&local_24);
    }
    local_14 = local_14 + 1;
    FUN_004fbdc0(1);
    FUN_004780a0();
    FUN_004780a0();
  }
  else {
    FUN_004d1330(puVar11,iVar1,&local_18,1);
  }
  local_44 = 0;
  iVar1 = local_18;
  if (local_14 != 0) {
    iVar2 = 8;
    do {
      local_3c = 0;
      if (*(short *)(param_1 + 0xc0) != 0) {
        local_40 = 0;
        do {
          iVar5 = *(int *)(local_40 + 4 + *(int *)(param_1 + 0xbc));
          local_2c = 0;
          if (*(short *)(iVar1 + iVar2) != 0) {
            do {
              if (*(int *)(*(int *)(iVar1 + -4 + iVar2) + local_2c * 4) == iVar5) {
                FUN_00477f50(s_vehicle_00643908);
                FUN_00482570(local_30,local_18 + -8 + iVar2,local_34);
                FUN_004780a0();
                if (DAT_006645ec == 0) {
                  iVar1 = FUN_00423d90(0x20);
                  if (iVar1 == 0) {
                    DAT_006645ec = 0;
                  }
                  else {
                    DAT_006645ec = FUN_004784c0();
                  }
                }
                uVar3 = FUN_00478970(local_30);
                iVar1 = FUN_00423d90(0x118);
                if (iVar1 == 0) {
                  param_2 = (undefined4 *)0x0;
                }
                else {
                  param_2 = (undefined4 *)FUN_00583ce0();
                }
                if (param_2 != (undefined4 *)0x0) {
                  param_2[1] = param_2[1] + 1;
                }
                piVar7 = (int *)FUN_004d31b0(local_28,iVar5);
                FUN_004774b0(&local_38,s_PARTSYS__s__s_00645824,*piVar7 + 6,
                             *(int *)(local_18 + -8 + iVar2) + 6);
                FUN_004780a0();
                FUN_0058f710(local_38 + 6);
                iVar1 = *(int *)(local_40 + *(int *)(param_1 + 0xbc));
                local_c = *(undefined4 *)(iVar1 + 0x50);
                local_8 = *(float *)(iVar1 + 0x54) - (*(float *)(iVar1 + 0x28) + 2.0);
                local_4 = *(float *)(iVar1 + 0x58) - 2.0;
                param_2[0x14] = local_c;
                param_2[0x15] = local_8;
                param_2[0x16] = local_4;
                uVar10 = *(undefined4 *)(param_3 + 8);
                uVar9 = *(undefined4 *)(param_3 + 0xc);
                piVar7 = &local_24;
                local_24 = local_3c;
                uVar12 = uVar9;
                local_20 = iVar5;
                FUN_0050fda0(&param_2);
                uVar8 = extraout_ECX_01;
                FUN_0050fda0(param_1 + 0x11c);
                FUN_004dde00(uVar8,uVar9,uVar3,piVar7,uVar12,uVar10);
                FUN_004780a0();
                if (((param_2 != (undefined4 *)0x0) &&
                    (iVar1 = param_2[1], param_2[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
                   (param_2 != (undefined4 *)0x0)) {
                  (**(code **)*param_2)(1);
                }
                FUN_004780a0();
                iVar1 = local_18;
              }
              local_2c = local_2c + 1;
            } while (local_2c < (int)(uint)*(ushort *)(iVar1 + iVar2));
          }
          local_3c = local_3c + 1;
          local_40 = local_40 + 0x60;
        } while (local_3c < (int)(uint)*(ushort *)(param_1 + 0xc0));
      }
      local_44 = local_44 + 1;
      iVar2 = iVar2 + 0xc;
    } while (local_44 < (int)(uint)local_14);
  }
  iVar2 = iVar1 + (uint)local_14 * 0xc;
  iVar5 = iVar1;
  for (; iVar1 != iVar2; iVar1 = iVar1 + 0xc) {
    FUN_004e2030();
    FUN_004780a0();
    iVar5 = local_18;
  }
  FUN_0047bb80(iVar5,(uint)uStack_12 * 0xc);
  return;
}


