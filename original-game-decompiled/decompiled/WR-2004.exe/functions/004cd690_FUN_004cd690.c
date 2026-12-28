
/* ==== FUN_004cd690 @ 004cd690 ==== 
 * signature: undefined FUN_004cd690(void)
 * body: 004cd690-004cdf18
 */

void __thiscall FUN_004cd690(int param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int local_40;
  int local_3c;
  int local_38;
  undefined1 local_34 [4];
  int local_30;
  undefined1 local_2c [4];
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  ushort local_1c;
  ushort local_1a;
  int local_18;
  int local_14;
  undefined4 local_c;
  float local_8;
  float local_4;
  
  local_38 = 0;
  FUN_004bdac0();
  puVar11 = param_2;
  iVar2 = FUN_004774d0(s_collisionparticlesystems_006374b4);
  if (iVar2 == 0) {
    FUN_00475d20(s_collision_particles_ini_0063749c);
    FUN_00475e60(&local_3c);
    FUN_004bdac0();
    if ((uint)local_1a < local_1c + 1) {
      uVar3 = FUN_004bf5f0(local_1c + 1);
      FUN_004deb60(uVar3);
    }
    if (local_20 + (uint)local_1c * 0xc != 0) {
      FUN_004ddfd0(&local_c);
    }
    local_1c = local_1c + 1;
    FUN_004ac990(1);
    FUN_00475e70();
    FUN_00475e70();
  }
  else {
    FUN_004cd480(puVar11,iVar2,&local_20,0);
  }
  local_40 = 0;
  if (local_1c != 0) {
    local_3c = 0;
    do {
      FUN_00475d20(s_vehicle_006355b8);
      FUN_004804f0(local_2c,local_3c + local_20,local_34);
      FUN_00475e70();
      if (DAT_006560b8 == 0) {
        iVar2 = thunk_FUN_00479a60(0x20);
        if (iVar2 == 0) {
          DAT_006560b8 = 0;
        }
        else {
          DAT_006560b8 = FUN_00476280();
        }
      }
      uVar3 = FUN_004766f0(local_2c);
      iVar2 = thunk_FUN_00479a60(0x118);
      if (iVar2 == 0) {
        local_30 = 0;
      }
      else {
        local_30 = FUN_0057e1a0();
      }
      if (local_30 != 0) {
        *(int *)(local_30 + 4) = *(int *)(local_30 + 4) + 1;
      }
      uVar10 = *(undefined4 *)(param_3 + 8);
      uVar9 = *(undefined4 *)(param_3 + 0xc);
      puVar11 = &DAT_00657330;
      uVar12 = uVar9;
      FUN_004bf620(&local_30);
      uVar8 = extraout_ECX;
      FUN_004bf620(param_1 + 0x11c);
      FUN_004d9ba0(uVar8,uVar9,uVar3,puVar11,uVar12,uVar10);
      local_38 = local_38 + 1;
      if (local_30 != 0) {
        FUN_00401960();
      }
      FUN_00475e70();
      local_40 = local_40 + 1;
      local_3c = local_3c + 0xc;
    } while (local_40 < (int)(uint)local_1c);
  }
  FUN_004dec50(1);
  FUN_004bdac0();
  puVar11 = param_2;
  iVar2 = FUN_004774d0(s_ScratchParticleSystems_00637484);
  if (iVar2 == 0) {
    if (DAT_0065739c == 0) {
      iVar2 = thunk_FUN_00479a60(0x38);
      if (iVar2 == 0) {
        DAT_0065739c = 0;
      }
      else {
        DAT_0065739c = FUN_004c91d0();
      }
    }
    if ((0 < *(int *)(DAT_0065739c + 0xc)) && (0 < local_38)) {
      if (DAT_0065739c == 0) {
        iVar2 = thunk_FUN_00479a60(0x38);
        if (iVar2 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      FUN_00475e60(DAT_0065739c + 0x10);
      if (DAT_0065739c == 0) {
        iVar2 = thunk_FUN_00479a60(0x38);
        if (iVar2 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      iVar2 = *(int *)(DAT_0065739c + 0xc);
      if (0 < iVar2) {
        do {
          FUN_00475e60(local_2c);
          FUN_004bdac0();
          if ((uint)local_1a < local_1c + 1) {
            uVar3 = FUN_004bf5f0(local_1c + 1);
            FUN_004deb60(uVar3);
          }
          if (local_20 + (uint)local_1c * 0xc != 0) {
            FUN_004ddfd0(&local_c);
          }
          local_1c = local_1c + 1;
          FUN_004ac990(1);
          FUN_00475e70();
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      FUN_00475e70();
    }
  }
  else {
    FUN_004cd480(puVar11,iVar2,&local_20,0);
  }
  if ((local_1c != 0) && (iVar2 = 0, local_1c != 0)) {
    iVar7 = 0;
    do {
      FUN_00475d20(s_vehicle_006355b8);
      FUN_004804f0(local_34,iVar7 + local_20,local_2c);
      FUN_00475e70();
      if (DAT_006560b8 == 0) {
        iVar4 = thunk_FUN_00479a60(0x20);
        if (iVar4 == 0) {
          DAT_006560b8 = 0;
        }
        else {
          DAT_006560b8 = FUN_00476280();
        }
      }
      iVar4 = FUN_004764b0(local_34,0);
      if (iVar4 != 0) {
        iVar5 = thunk_FUN_00479a60(0x118);
        if (iVar5 == 0) {
          local_30 = 0;
        }
        else {
          local_30 = FUN_0057e1a0();
        }
        if (local_30 != 0) {
          *(int *)(local_30 + 4) = *(int *)(local_30 + 4) + 1;
        }
        uVar3 = *(undefined4 *)(param_3 + 8);
        uVar10 = *(undefined4 *)(param_3 + 0xc);
        puVar11 = &DAT_00657330;
        uVar8 = uVar10;
        FUN_004bf620(&local_30);
        uVar9 = extraout_ECX_00;
        FUN_004bf620(param_1 + 0x11c);
        FUN_004d9ba0(uVar9,uVar10,iVar4,puVar11,uVar8,uVar3);
        if (local_30 != 0) {
          FUN_00401960();
        }
      }
      FUN_00475e70();
      iVar2 = iVar2 + 1;
      iVar7 = iVar7 + 0xc;
    } while (iVar2 < (int)(uint)local_1c);
  }
  FUN_004dec50(1);
  puVar11 = param_2;
  local_20 = 0;
  local_1c = 0;
  local_1a = 0;
  iVar2 = FUN_004774d0(s_wheelparticlesystems_0063746c);
  if (iVar2 == 0) {
    FUN_00475d20(s_skid_smoke_ini_0063745c);
    FUN_00475e60(&param_2);
    FUN_004bdac0();
    FUN_004cd230(2,1);
    FUN_004cd230(3,1);
    if ((uint)local_1a < local_1c + 1) {
      uVar3 = FUN_004bf5f0(local_1c + 1);
      FUN_004deb60(uVar3);
    }
    if (local_20 + (uint)local_1c * 0xc != 0) {
      FUN_004ddfd0(&local_18);
    }
    local_1c = local_1c + 1;
    FUN_004ac990(1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475d20(s_water_splash_ini_00637448);
    FUN_00475e60(&param_2);
    FUN_004bdac0();
    FUN_004cd230(2,1);
    FUN_004cd230(3,1);
    if ((uint)local_1a < local_1c + 1) {
      uVar3 = FUN_004bf5f0(local_1c + 1);
      FUN_004deb60(uVar3);
    }
    if (local_20 + (uint)local_1c * 0xc != 0) {
      FUN_004ddfd0(&local_18);
    }
    local_1c = local_1c + 1;
    FUN_004ac990(1);
    FUN_00475e70();
    FUN_00475e70();
  }
  else {
    FUN_004cd480(puVar11,iVar2,&local_20,1);
  }
  local_40 = 0;
  iVar2 = local_20;
  uVar1 = local_1c;
  if (local_1c != 0) {
    iVar7 = 0;
    do {
      local_38 = 0;
      if (*(short *)(param_1 + 0xc0) != 0) {
        local_3c = 0;
        do {
          iVar4 = *(int *)(local_3c + 4 + *(int *)(param_1 + 0xbc));
          local_28 = 0;
          if (*(short *)(iVar2 + 8 + iVar7) != 0) {
            do {
              if (*(int *)(*(int *)(iVar2 + 4 + iVar7) + local_28 * 4) == iVar4) {
                FUN_00475d20(s_vehicle_006355b8);
                FUN_004804f0(local_34,iVar7 + local_20,local_2c);
                FUN_00475e70();
                if (DAT_006560b8 == 0) {
                  iVar2 = thunk_FUN_00479a60(0x20);
                  if (iVar2 == 0) {
                    DAT_006560b8 = 0;
                  }
                  else {
                    DAT_006560b8 = FUN_00476280();
                  }
                }
                uVar3 = FUN_004766f0(local_34);
                iVar2 = thunk_FUN_00479a60(0x118);
                if (iVar2 == 0) {
                  param_2 = (undefined4 *)0x0;
                }
                else {
                  param_2 = (undefined4 *)FUN_0057e1a0();
                }
                if (param_2 != (undefined4 *)0x0) {
                  param_2[1] = param_2[1] + 1;
                }
                piVar6 = (int *)FUN_004cf2e0(local_24,iVar4);
                FUN_00475330(&local_30,s_PARTSYS__s__s_00637438,*piVar6 + 6,
                             *(int *)(iVar7 + local_20) + 6);
                FUN_00475e70();
                FUN_00588aa0(local_30 + 6);
                iVar2 = *(int *)(local_3c + *(int *)(param_1 + 0xbc));
                local_c = *(undefined4 *)(iVar2 + 0x50);
                local_8 = *(float *)(iVar2 + 0x54) - (*(float *)(iVar2 + 0x28) + 2.0);
                local_4 = *(float *)(iVar2 + 0x58) - 2.0;
                param_2[0x14] = local_c;
                param_2[0x15] = local_8;
                param_2[0x16] = local_4;
                uVar10 = *(undefined4 *)(param_3 + 8);
                uVar9 = *(undefined4 *)(param_3 + 0xc);
                piVar6 = &local_18;
                local_18 = local_38;
                uVar12 = uVar9;
                local_14 = iVar4;
                FUN_004bf620(&param_2);
                uVar8 = extraout_ECX_01;
                FUN_004bf620(param_1 + 0x11c);
                FUN_004d9ba0(uVar8,uVar9,uVar3,piVar6,uVar12,uVar10);
                FUN_00475e70();
                if ((param_2 != (undefined4 *)0x0) &&
                   (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
                  (**(code **)*param_2)(1);
                }
                FUN_00475e70();
                iVar2 = local_20;
              }
              local_28 = local_28 + 1;
            } while (local_28 < (int)(uint)*(ushort *)(iVar2 + 8 + iVar7));
          }
          local_3c = local_3c + 0x60;
          local_38 = local_38 + 1;
          uVar1 = local_1c;
        } while (local_38 < (int)(uint)*(ushort *)(param_1 + 0xc0));
      }
      local_40 = local_40 + 1;
      iVar7 = iVar7 + 0xc;
    } while (local_40 < (int)(uint)uVar1);
  }
  iVar7 = iVar2 + (uint)uVar1 * 0xc;
  iVar4 = iVar2;
  for (; iVar2 != iVar7; iVar2 = iVar2 + 0xc) {
    FUN_004ddc90();
    FUN_00475e70();
    iVar4 = local_20;
  }
  FUN_00479a20(iVar4,(uint)local_1a * 0xc);
  return;
}


