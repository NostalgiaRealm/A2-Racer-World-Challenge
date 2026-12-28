
/* ==== FUN_004cd5c0 @ 004cd5c0 ==== 
 * signature: undefined FUN_004cd5c0(void)
 * body: 004cd5c0-004cda97
 */

int __thiscall
FUN_004cd5c0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined1 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 extraout_ECX;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined2 local_4c;
  undefined1 local_4a;
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  char local_40 [4];
  char local_3c [2];
  char local_3a;
  undefined4 local_38;
  int local_34;
  undefined1 uStack_30;
  int local_2c;
  ushort local_28;
  ushort uStack_26;
  undefined1 local_20 [32];
  
  local_3c = (char  [2])s_sirene_006455c8._4_2_;
  local_40 = (char  [4])s_sirene_006455c8._0_4_;
  local_4a = DAT_006455c6;
  local_3a = s_sirene_006455c8[6];
  local_4c = DAT_006455c4;
  FUN_004dcef0();
  FUN_004774b0(local_48,s__s__d_006455bc,s_Sirene_006455b4,*(undefined4 *)(param_1 + 0xc));
  iVar5 = FUN_004a6d40(local_48);
  FUN_004cdc20(param_3);
  uVar10 = 0;
  if (param_2[0x3c] != 0) {
    do {
      uVar11 = *(uint *)(param_2[0x3a] + uVar10 * 4);
      if (uVar11 != 0) {
        cVar4 = FUN_00407a70(&DAT_00666f00);
        uVar11 = uVar11 & -(uint)(cVar4 != '\0');
        if (uVar11 != 0) {
          FUN_0048bb40(&param_3,uVar11);
          puVar8 = &param_3;
          uVar6 = FUN_0048b9d0(local_44,uVar11,puVar8);
          FUN_00478c00(uVar6,puVar8);
          FUN_004780a0();
          FUN_004780a0();
          puVar14 = local_20;
          uVar6 = param_5;
          uVar15 = param_4;
          uVar16 = param_5;
          FUN_0041b670(uVar11);
          iVar7 = FUN_004ce3c0(uVar6,puVar14,uVar15,uVar16);
          if (iVar7 != 0) {
            local_38 = FUN_00479d10(local_40,&local_4c,0);
            FUN_004c2960(iVar7);
            uVar11 = CONCAT22(uStack_26,local_28);
            if ((uint)uStack_26 < local_28 + 1) {
              uVar6 = FUN_00558420(local_28 + 1);
              FUN_004e2d10(uVar6);
              uVar11 = CONCAT22(uStack_26,local_28);
            }
            if (local_2c + (uVar11 & 0xffff) * 8 != 0) {
              FUN_004ce700(&local_38);
            }
            local_28 = local_28 + 1;
            FUN_004aeff0();
          }
          FUN_00478ca0();
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)param_2[0x3c]);
  }
  FUN_004ce5f0(&local_2c);
  iVar7 = 0;
  if (local_28 != 0) {
    do {
      iVar12 = *(int *)(local_2c + 4 + iVar7 * 8);
      uVar1 = *(undefined1 *)(iVar5 + 0x94);
      uVar6 = 0;
      if (iVar12 != 0) {
        uVar6 = *(undefined4 *)(iVar12 + 8);
      }
      FUN_004c2960(uVar6);
      local_34 = 0;
      uVar10 = *(ushort *)(iVar5 + 0xc4) + 1;
      uStack_30 = uVar1;
      if (*(ushort *)(iVar5 + 0xc6) < uVar10) {
        uVar6 = FUN_00558420(uVar10);
        FUN_004e2c40(uVar6);
      }
      if (*(int *)(iVar5 + 0xc0) + (uint)*(ushort *)(iVar5 + 0xc4) * 0xc != 0) {
        FUN_004e2350(&local_38);
      }
      *(short *)(iVar5 + 0xc4) = *(short *)(iVar5 + 0xc4) + 1;
      if (local_34 != 0) {
        FUN_00401e50();
      }
      FUN_004aeff0();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)local_28);
  }
  iVar7 = param_2[0x3c];
  iVar12 = 0;
  if (0 < iVar7) {
    do {
      piVar2 = *(int **)(param_2[0x3a] + iVar12 * 4);
      if (piVar2 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00666f00) {
            FUN_0048bb40(&param_3,*(undefined4 *)(param_2[0x3a] + iVar12 * 4));
            puVar8 = &param_3;
            uVar6 = FUN_0048b9d0(local_44,*(undefined4 *)(param_2[0x3a] + iVar12 * 4),puVar8);
            FUN_00478c00(uVar6,puVar8);
            FUN_004780a0();
            FUN_004780a0();
            puVar14 = local_20;
            iVar13 = iVar12;
            uVar15 = param_4;
            uVar16 = param_5;
            FUN_004e1fc0(iVar12,puVar14,param_4,param_5);
            uVar9 = FUN_004cdaa0(iVar13);
            uVar6 = extraout_ECX;
            FUN_0041b670(uVar9);
            FUN_004ce090(uVar6,puVar14,uVar15,uVar16);
            FUN_00478ca0();
            break;
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar7);
  }
  FUN_004a07e0(param_2,*(undefined4 *)(iVar5 + 0x30));
  FUN_004a0ca0(1);
  if ((*(char *)(iVar5 + 0x94) == '\0') &&
     (piVar2 = (int *)(*(int *)(iVar5 + 0xc0) + *(int *)(iVar5 + 0x98) * 0xc),
     *(char *)(*(int *)(iVar5 + 0xc0) + 8 + *(int *)(iVar5 + 0x98) * 0xc) != '\0')) {
    *(undefined1 *)(piVar2 + 2) = 0;
    *(undefined1 *)(*(int *)(*(int *)(*piVar2 + 8) + 0x88) + 0x170) = 0;
    if (piVar2[1] != 0) {
      FUN_004cd4d0((char)piVar2[2]);
    }
  }
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (((*(char *)(DAT_00665798 + 0x40) != '\0') && (*(char *)(iVar5 + 0x94) == '\0')) &&
     (*(int *)(iVar5 + 0xa8) != 0)) {
    FUN_004b1b70();
  }
  FUN_004a0b50(*(undefined1 *)(iVar5 + 0x94));
  for (puVar8 = param_2; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[6]) {
    iVar7 = FUN_004fe430();
    if ((iVar7 != 0) && (iVar12 = FUN_00559cd0(iVar7,"VehicleRoot"), iVar12 == iVar7))
    goto LAB_004cd9f0;
  }
  puVar8 = (undefined4 *)0x0;
LAB_004cd9f0:
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  puVar3 = *(undefined4 **)(iVar5 + 0xbc);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *(undefined4 **)(iVar5 + 0xbc) = puVar8;
  FUN_004780a0();
  iVar7 = local_2c + (uint)local_28 * 8;
  for (iVar12 = local_2c; iVar12 != iVar7; iVar12 = iVar12 + 8) {
    FUN_004e3470(0);
  }
  FUN_0047bb80(local_2c,(uint)uStack_26 << 3);
  local_28 = 0;
  uStack_26 = 0;
  local_2c = 0;
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar7 = param_2[1], param_2[1] = iVar7 + -1, iVar7 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  return iVar5;
}


