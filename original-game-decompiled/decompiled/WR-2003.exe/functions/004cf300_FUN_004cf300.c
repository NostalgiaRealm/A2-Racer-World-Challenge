
/* ==== FUN_004cf300 @ 004cf300 ==== 
 * signature: undefined FUN_004cf300(void)
 * body: 004cf300-004cf76b
 */

int * __thiscall FUN_004cf300(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 extraout_ECX;
  int unaff_EBP;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 local_4;
  
  FUN_004774b0(&local_4,s__s__d_00642528,s_GraphicVehicle_00645690,*(undefined4 *)(param_1 + 0xc));
  piVar5 = (int *)FUN_004a6d40(&local_4);
  FUN_004d6050(param_2[6]);
  FUN_004780e0(param_2[5] + 0xc);
  piVar5[0x68] = param_2[1];
  piVar8 = piVar5 + 0x2c;
  FUN_004d0b10(piVar8,param_2[5],param_2 + 0x14,*(undefined4 *)(param_3 + 8));
  if ((piVar5[0x68] != 5) && ((char)param_2[0x16] == '\0')) {
    FUN_004d0fb0(piVar8,param_2[5]);
  }
  FUN_004d1080(piVar8,param_2[5]);
  FUN_004d0cb0(param_2[5]);
  FUN_004d3bd0(param_2[5]);
  FUN_00478e90();
  FUN_004cf9a0(param_2,param_3);
  FUN_004d0350(param_2,param_3);
  piVar8 = piVar5 + 0x47;
  uVar6 = (**(code **)(*param_2 + 8))(piVar5,param_3);
  FUN_004cfd30(local_4,uVar6);
  if (*(char *)((int)param_2 + 0x55) != '\0') {
    FUN_004cff70(*piVar8);
  }
  if ((char)param_2[0x15] != '\0') {
    uVar6 = *(undefined4 *)(param_3 + 8);
    uVar15 = *(undefined4 *)(param_3 + 0xc);
    puVar13 = &DAT_00665898;
    uVar12 = 0;
    uVar14 = uVar15;
    FUN_0050fda0(piVar8);
    uVar11 = extraout_ECX;
    FUN_0050fda0(piVar8);
    FUN_004dde00(uVar11,uVar15,uVar12,puVar13,uVar14,uVar6);
    if ((char)param_2[0x15] != '\0') {
      FUN_004d1550(param_2[5],param_3);
    }
  }
  iVar9 = param_2[5];
  iVar7 = FUN_00423d90(0xb0);
  if (iVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004da280(*piVar8,iVar9,param_3);
  }
  FUN_004fbe10(uVar6);
  if ((((uint)piVar5[2] >> 1 & 1) == 0) && (*(char *)(piVar5[0x14] + 0x14) == '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(piVar5[0x53] + 0xe) = uVar4;
  uVar6 = (**(code **)(*piVar5 + 0x44))();
  FUN_004fbe10(uVar6);
  uVar6 = (**(code **)(*piVar5 + 0x48))();
  FUN_004fbe10(uVar6);
  iVar9 = 0;
  if ((short)piVar5[0x49] != 0) {
    do {
      piVar8 = piVar5;
      (**(code **)(**(int **)(piVar5[0x48] + iVar9 * 4) + 0xc))(piVar5);
      FUN_004a04c0(piVar8);
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(piVar5 + 0x49));
  }
  if ((*(char *)(unaff_EBP + 0x30) == '\0') || (piVar5[0x68] == 5)) {
    FUN_004cf770(piVar5 + 0x6a,piVar5[0x47]);
    local_4 = *(undefined4 *)(*(int *)(*(int *)(param_3 + 0xc) + 0x58) + 0x28);
    iVar9 = 0;
    if (*(short *)(unaff_EBP + 0x40) != 0) {
      do {
        iVar7 = 0;
        if ((short)piVar5[0x6b] != 0) {
          do {
            FUN_0048cf10(*(undefined4 *)(piVar5[0x6a] + iVar7 * 4),local_4);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)(uint)*(ushort *)(piVar5 + 0x6b));
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(unaff_EBP + 0x40));
    }
    piVar5[0x56] = *(int *)(unaff_EBP + 0x38);
  }
  else {
    uVar15 = 0;
    uVar6 = 2;
    FUN_0050fda0(piVar5 + 0x47);
    FUN_00487bb0(unaff_EBP,uVar6,uVar15);
  }
  (**(code **)(*(int *)piVar5[0x47] + 0x60))(0xbf800000,1);
  if (DAT_00665908 == 0) {
    iVar9 = FUN_00423d90(0x38);
    if (iVar9 == 0) {
      DAT_00665908 = 0;
    }
    else {
      DAT_00665908 = FUN_004ccf70();
    }
  }
  if (*(char *)(DAT_00665908 + 7) != '\0') {
    FUN_00576e00(piVar5[0x47],0,1,1);
    iVar9 = piVar5[0x47];
    uVar10 = 0;
    if (*(int *)(iVar9 + 0xf0) != 0) {
      do {
        iVar9 = *(int *)(*(int *)(iVar9 + 0xe8) + uVar10 * 4);
        if (iVar9 != 0) {
          FUN_00576e00(iVar9,3,1,1);
        }
        iVar9 = piVar5[0x47];
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar9 + 0xf0));
    }
  }
  FUN_00576e00(piVar5[0x47],1,1,0);
  iVar9 = piVar5[0x47];
  if (*(int *)(iVar9 + 0xf4) != *(int *)(iVar9 + 0xf0)) {
    uVar10 = 0;
    if ((*(int *)(iVar9 + 0xf4) != 0) && (*(int *)(iVar9 + 0xf0) != 0)) {
      iVar7 = 0;
      do {
        piVar8 = (int *)FUN_004fbce0(0);
        iVar2 = *(int *)(*(int *)(iVar9 + 0xe8) + uVar10 * 4);
        iVar1 = *piVar8;
        if (param_1 != 0) {
          FUN_004019a0();
        }
        if (iVar2 != iVar1) {
          iVar1 = *(int *)(iVar9 + 0xe8);
          if (*(int *)(iVar7 + iVar1) != *(int *)(iVar1 + uVar10 * 4)) {
            FUN_004fc050(iVar1 + uVar10 * 4);
          }
          iVar7 = iVar7 + 4;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar9 + 0xf0));
    }
    uVar6 = *(undefined4 *)(iVar9 + 0xec);
    uVar15 = *(undefined4 *)(iVar9 + 0xf4);
    *(undefined4 *)(iVar9 + 0xf0) = uVar15;
    *(undefined4 *)(iVar9 + 0xec) = uVar15;
    uVar6 = FUN_0045b940(uVar15,uVar15,*(undefined4 *)(iVar9 + 0xe8),uVar6);
    *(undefined4 *)(iVar9 + 0xe8) = uVar6;
  }
  FUN_004e1f10();
  uVar10 = 0;
  if (*(int *)(iVar9 + 0xf0) != 0) {
    do {
      piVar8 = *(int **)(*(int *)(iVar9 + 0xe8) + uVar10 * 4);
      if (piVar8 != (int *)0x0) {
        for (puVar13 = (undefined4 *)(**(code **)(*piVar8 + 4))(); puVar13 != (undefined4 *)0x0;
            puVar13 = (undefined4 *)puVar13[1]) {
          if (puVar13 == &DAT_00666f00) {
            bVar3 = 1;
            goto LAB_004cf735;
          }
        }
        bVar3 = 0;
LAB_004cf735:
        if ((-(uint)bVar3 & (uint)piVar8) != 0) {
          FUN_004cf910(-(uint)bVar3 & (uint)piVar8);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(iVar9 + 0xf0));
  }
  FUN_004780a0();
  return piVar5;
}


