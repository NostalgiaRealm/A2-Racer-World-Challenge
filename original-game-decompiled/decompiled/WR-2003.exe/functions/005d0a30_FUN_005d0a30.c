
/* ==== FUN_005d0a30 @ 005d0a30 ==== 
 * signature: undefined FUN_005d0a30(void)
 * body: 005d0a30-005d0d52
 */

uint FUN_005d0a30(int *param_1,int *param_2,int param_3,char param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  float *local_2c;
  undefined4 *local_28;
  uint local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  undefined4 *local_8;
  
  local_10 = (**(code **)(*param_1 + 0x30))();
  if ((short)local_10 == 0) {
    return 0;
  }
  local_18 = (undefined4 *)param_1[7];
  local_1c = (undefined4 *)param_1[8];
  local_2c = (float *)param_1[9];
  local_14 = (uint)*(ushort *)((int)param_1 + 10);
  uVar7 = 2;
  uVar9 = 0xc;
  if (local_1c != (undefined4 *)0x0) {
    local_20 = 0xc;
    uVar7 = 0x12;
    uVar9 = 0x18;
  }
  local_24 = uVar9;
  if (local_2c != (float *)0x0) {
    uVar7 = uVar7 | 0x40;
    local_24 = uVar9 + 4;
    local_30 = uVar9;
  }
  if (local_14 == 0) {
    uVar7 = uVar7 | 0x100;
    iVar4 = local_24 + 8;
  }
  else {
    if (8 < local_14) {
      local_14 = 8;
    }
    uVar7 = uVar7 | local_14 << 8;
    iVar4 = local_24 + local_14 * 8;
  }
  local_c = (int *)0x0;
  if (param_2 == (int *)0x0) {
LAB_005d0b05:
    local_3c = local_28[2];
    local_34 = local_10 & 0xffff;
    local_40 = 0x10;
    local_38 = uVar7;
    iVar1 = (**(code **)(*(int *)*local_28 + 0x14))((int *)*local_28,&local_40,&local_c,0);
    if (iVar1 != 0) {
      return 0;
    }
    param_4 = '\x01';
  }
  else {
    local_40 = 0x10;
    (**(code **)(*param_2 + 0x18))(param_2,&local_40);
    if ((local_38 == uVar7) && (local_34 == (local_10 & 0xffff))) {
      local_c = param_2;
    }
    if (local_c == (int *)0x0) goto LAB_005d0b05;
  }
  local_8 = (undefined4 *)0x0;
  if (param_3 == 0) {
    if (local_c == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*local_c + 0xc))(local_c,0x2021,&local_8,0);
    if (iVar1 != 0) {
      return 0;
    }
    uVar9 = local_10 & 0xffff;
    puVar8 = local_8;
    for (uVar7 = uVar9; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar8 = *local_18;
      puVar8[1] = local_18[1];
      puVar8[2] = local_18[2];
      local_18 = local_18 + 3;
      puVar8 = (undefined4 *)((int)puVar8 + iVar4);
    }
    if (local_1c != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(local_20 + (int)local_8);
      puVar3 = local_1c;
      for (; uVar9 != 0; uVar9 = uVar9 - 1) {
        *puVar8 = *puVar3;
        puVar8[1] = puVar3[1];
        puVar8[2] = puVar3[2];
        puVar8 = (undefined4 *)((int)puVar8 + iVar4);
        puVar3 = puVar3 + 3;
      }
    }
  }
  else {
    if (param_4 == '\0') {
      if (local_c == (int *)0x0) {
        return 0;
      }
      iVar1 = (**(code **)(*local_c + 0xc))(local_c,0x21,&local_8,0);
    }
    else {
      if (local_c == (int *)0x0) {
        return 0;
      }
      iVar1 = (**(code **)(*local_c + 0xc))(local_c,0x2021,&local_8,0);
    }
    if (iVar1 != 0) {
      return 0;
    }
    if (local_1c == (undefined4 *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = local_20 + (int)local_8;
    }
    FUN_005b6360(param_1[7],param_1[8],(short)param_1[2],local_8,iVar1,iVar4);
    if (param_4 == '\0') goto LAB_005d0d36;
  }
  if (local_2c != (float *)0x0) {
    puVar2 = (uint *)((int)local_8 + local_30);
    pfVar5 = local_2c;
    for (uVar7 = local_10 & 0xffff; uVar7 != 0; uVar7 = uVar7 - 1) {
      local_30 = (uint)ROUND(pfVar5[1] * 255.0);
      local_2c = (float *)(int)ROUND(pfVar5[2] * 255.0);
      *puVar2 = (((int)ROUND(pfVar5[3] * 255.0) << 8 | (int)ROUND(*pfVar5 * 255.0)) << 8 | local_30)
                << 8 | (uint)local_2c;
      puVar2 = (uint *)((int)puVar2 + iVar4);
      pfVar5 = pfVar5 + 4;
    }
  }
  uVar7 = 0;
  if (local_14 != 0) {
    uVar9 = local_10 & 0xffff;
    do {
      puVar8 = (undefined4 *)((int)local_8 + local_24 + uVar7 * 8);
      puVar3 = (undefined4 *)FUN_0057fae0(uVar7);
      for (uVar6 = uVar9; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar8 = *puVar3;
        puVar8[1] = puVar3[1];
        puVar8 = (undefined4 *)((int)puVar8 + iVar4);
        puVar3 = puVar3 + 2;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < local_14);
  }
LAB_005d0d36:
  iVar4 = (**(code **)(*local_c + 0x10))(local_c);
  return ~-(uint)(iVar4 != 0) & (uint)local_c;
}


