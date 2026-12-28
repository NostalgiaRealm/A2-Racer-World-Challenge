
/* ==== FUN_004c9800 @ 004c9800 ==== 
 * signature: undefined FUN_004c9800(void)
 * body: 004c9800-004c9cad
 */

int __thiscall FUN_004c9800(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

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
  undefined4 *unaff_retaddr;
  int iVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 local_44 [4];
  undefined1 auStack_40 [4];
  char local_3c [4];
  undefined4 local_38;
  ushort local_34;
  ushort uStack_32;
  undefined4 uStack_30;
  int iStack_2c;
  undefined1 uStack_28;
  undefined1 auStack_24 [36];
  
  local_3c = (char  [4])s_sirene_006371e0._0_4_;
  local_38._0_3_ = CONCAT12(s_sirene_006371e0[6],s_sirene_006371e0._4_2_);
  FUN_004bdac0();
  FUN_00475330(local_44,s__s__d_006371d4,s_Sirene_006371cc,*(undefined4 *)(param_1 + 0xc));
  iVar5 = FUN_004a4810(local_44);
  FUN_004c9e20(param_2);
  uVar10 = 0;
  if (unaff_retaddr[0x3c] != 0) {
    do {
      uVar11 = *(uint *)(unaff_retaddr[0x3a] + uVar10 * 4);
      if (uVar11 != 0) {
        cVar4 = FUN_004079d0(&DAT_00658890);
        uVar11 = uVar11 & -(uint)(cVar4 != '\0');
        if (uVar11 != 0) {
          FUN_004898b0(&param_2,uVar11);
          puVar8 = &param_2;
          uVar6 = FUN_00489760(local_44,uVar11,puVar8);
          FUN_00476930(uVar6,puVar8);
          FUN_00475e70();
          FUN_00475e70();
          puVar14 = auStack_24;
          uVar6 = param_4;
          uVar15 = param_3;
          uVar16 = param_4;
          FUN_0041b5b0(uVar11);
          iVar7 = FUN_004ca5c0(uVar6,puVar14,uVar15,uVar16);
          if (iVar7 != 0) {
            uStack_30 = FUN_00477a00(auStack_40,&stack0xffffffb4,0);
            FUN_004befc0(iVar7);
            if ((uint)uStack_32 < local_34 + 1) {
              uVar6 = FUN_004bf5f0(local_34 + 1);
              FUN_004deab0(uVar6);
            }
            if (local_38 + (uint)local_34 * 8 != 0) {
              FUN_004ca900(&uStack_30);
            }
            local_34 = local_34 + 1;
            FUN_00474550();
          }
          FUN_004769d0();
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < (uint)unaff_retaddr[0x3c]);
  }
  FUN_004ca7f0(&local_38);
  iVar7 = 0;
  if (local_34 != 0) {
    do {
      iVar12 = *(int *)(local_38 + 4 + iVar7 * 8);
      uVar1 = *(undefined1 *)(iVar5 + 0x94);
      uVar6 = 0;
      if (iVar12 != 0) {
        uVar6 = *(undefined4 *)(iVar12 + 8);
      }
      FUN_004befc0(uVar6);
      uVar10 = *(ushort *)(iVar5 + 0xc4) + 1;
      iStack_2c = 0;
      uStack_28 = uVar1;
      if (*(ushort *)(iVar5 + 0xc6) < uVar10) {
        uVar6 = FUN_004bf5f0(uVar10);
        FUN_004de9e0(uVar6);
      }
      if (*(int *)(iVar5 + 0xc0) + (uint)*(ushort *)(iVar5 + 0xc4) * 0xc != 0) {
        FUN_004ddfa0(&uStack_30);
      }
      *(short *)(iVar5 + 0xc4) = *(short *)(iVar5 + 0xc4) + 1;
      if (iStack_2c != 0) {
        FUN_00401e10();
      }
      FUN_00474550();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)local_34);
  }
  iVar7 = unaff_retaddr[0x3c];
  iVar12 = 0;
  if (0 < iVar7) {
    do {
      piVar2 = *(int **)(unaff_retaddr[0x3a] + iVar12 * 4);
      if (piVar2 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00658890) {
            FUN_004898b0(&param_2,*(undefined4 *)(unaff_retaddr[0x3a] + iVar12 * 4));
            puVar8 = &param_2;
            uVar6 = FUN_00489760(local_44,*(undefined4 *)(unaff_retaddr[0x3a] + iVar12 * 4),puVar8);
            FUN_00476930(uVar6,puVar8);
            FUN_00475e70();
            FUN_00475e70();
            puVar14 = auStack_24;
            iVar13 = iVar12;
            uVar15 = param_3;
            uVar16 = param_4;
            FUN_0048b790(iVar12,puVar14,param_3,param_4);
            uVar9 = FUN_004c9cb0(iVar13);
            uVar6 = extraout_ECX;
            FUN_0041b5b0(uVar9);
            FUN_004ca290(uVar6,puVar14,uVar15,uVar16);
            FUN_004769d0();
            break;
          }
        }
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar7);
  }
  FUN_0049e4c0(unaff_retaddr,*(undefined4 *)(iVar5 + 0x30));
  FUN_0049e970(1);
  if ((*(char *)(iVar5 + 0x94) == '\0') &&
     (piVar2 = (int *)(*(int *)(iVar5 + 0xc0) + *(int *)(iVar5 + 0x98) * 0xc),
     *(char *)(*(int *)(iVar5 + 0xc0) + 8 + *(int *)(iVar5 + 0x98) * 0xc) != '\0')) {
    *(undefined1 *)(piVar2 + 2) = 0;
    *(undefined1 *)(*(int *)(*(int *)(*piVar2 + 8) + 0x88) + 0x170) = 0;
    if (piVar2[1] != 0) {
      FUN_004c9710((char)piVar2[2]);
    }
  }
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (((*(char *)(DAT_0065724c + 0x40) != '\0') && (*(char *)(iVar5 + 0x94) == '\0')) &&
     (*(int *)(iVar5 + 0xa8) != 0)) {
    FUN_004aefc0();
  }
  FUN_0049e830(*(undefined1 *)(iVar5 + 0x94));
  for (puVar8 = unaff_retaddr; puVar8 != (undefined4 *)0x0; puVar8 = (undefined4 *)puVar8[6]) {
    iVar7 = FUN_00588af0();
    if ((iVar7 != 0) && (iVar12 = FUN_00554180(iVar7,"VehicleRoot"), iVar12 == iVar7))
    goto LAB_004c9c11;
  }
  puVar8 = (undefined4 *)0x0;
LAB_004c9c11:
  if (puVar8 != (undefined4 *)0x0) {
    puVar8[1] = puVar8[1] + 1;
  }
  puVar3 = *(undefined4 **)(iVar5 + 0xbc);
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *(undefined4 **)(iVar5 + 0xbc) = puVar8;
  FUN_00475e70();
  iVar7 = local_38 + (uint)local_34 * 8;
  for (iVar12 = local_38; iVar12 != iVar7; iVar12 = iVar12 + 8) {
    FUN_004df030(0);
  }
  FUN_00479a20(local_38,(uint)uStack_32 << 3);
  local_34 = 0;
  uStack_32 = 0;
  local_38 = 0;
  if ((unaff_retaddr != (undefined4 *)0x0) &&
     (iVar7 = unaff_retaddr[1], unaff_retaddr[1] = iVar7 + -1, iVar7 + -1 == 0)) {
    (**(code **)*unaff_retaddr)(1);
  }
  return iVar5;
}


