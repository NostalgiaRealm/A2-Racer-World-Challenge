
/* ==== FUN_004cb4d0 @ 004cb4d0 ==== 
 * signature: undefined FUN_004cb4d0(void)
 * body: 004cb4d0-004cb946
 */

int * __thiscall FUN_004cb4d0(int param_1,int param_2)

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
  int unaff_EBX;
  int unaff_ESI;
  int iVar9;
  uint uVar10;
  int *unaff_retaddr;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;
  undefined1 local_4 [4];
  
  FUN_00475330(local_4,s__s__d_0063420c,s_GraphicVehicle_006372a4,*(undefined4 *)(param_1 + 0xc));
  piVar5 = (int *)FUN_004a4810(local_4);
  FUN_00488930(unaff_retaddr[6]);
  FUN_00475eb0(unaff_retaddr[5] + 0xc);
  piVar5[0x68] = unaff_retaddr[1];
  piVar8 = piVar5 + 0x2c;
  FUN_004ccca0(piVar8,unaff_retaddr[5],unaff_retaddr + 0x14,*(undefined4 *)(param_2 + 8));
  if ((piVar5[0x68] != 5) && ((char)unaff_retaddr[0x16] == '\0')) {
    FUN_004cd110(piVar8,unaff_retaddr[5]);
  }
  FUN_004cd1e0(piVar8,unaff_retaddr[5]);
  FUN_004cce40(unaff_retaddr[5]);
  FUN_004cfcf0(unaff_retaddr[5]);
  FUN_00476b90();
  FUN_004cbb90(unaff_retaddr,param_2);
  FUN_004cc510(unaff_retaddr,param_2);
  uVar6 = (**(code **)(*unaff_retaddr + 8))(piVar5,param_2);
  FUN_004cbef0(param_1,uVar6);
  if (*(char *)((int)unaff_retaddr + 0x55) != '\0') {
    FUN_004cc130(piVar5[0x47]);
  }
  if ((char)unaff_retaddr[0x15] != '\0') {
    uVar6 = *(undefined4 *)(param_2 + 8);
    uVar15 = *(undefined4 *)(param_2 + 0xc);
    puVar13 = &DAT_00657330;
    uVar12 = 0;
    uVar14 = uVar15;
    FUN_004bf620(piVar5 + 0x47);
    uVar11 = extraout_ECX;
    FUN_004bf620(piVar5 + 0x47);
    FUN_004d9ba0(uVar11,uVar15,uVar12,puVar13,uVar14,uVar6);
    if ((char)unaff_retaddr[0x15] != '\0') {
      FUN_004cd690(unaff_retaddr[5],param_2);
    }
  }
  iVar9 = unaff_retaddr[5];
  iVar7 = thunk_FUN_00479a60(0xb0);
  if (iVar7 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_004d6250(piVar5[0x47],iVar9,param_2);
  }
  FUN_004f73c0(uVar6);
  if ((((uint)piVar5[2] >> 1 & 1) == 0) && (*(char *)(piVar5[0x14] + 0x14) == '\0')) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(piVar5[0x53] + 0xe) = uVar4;
  uVar6 = (**(code **)(*piVar5 + 0x44))();
  FUN_004f73c0(uVar6);
  uVar6 = (**(code **)(*piVar5 + 0x48))();
  FUN_004f73c0(uVar6);
  iVar9 = 0;
  if ((short)piVar5[0x49] != 0) {
    do {
      piVar8 = piVar5;
      (**(code **)(**(int **)(piVar5[0x48] + iVar9 * 4) + 0xc))(piVar5);
      FUN_0049dff0(piVar8);
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(piVar5 + 0x49));
  }
  if ((*(char *)(unaff_ESI + 0x30) == '\0') || (piVar5[0x68] == 5)) {
    FUN_004cb950(piVar5 + 0x6a,piVar5[0x47]);
    uVar6 = *(undefined4 *)(*(int *)(*(int *)(param_2 + 0xc) + 0x58) + 0x28);
    iVar9 = 0;
    if (*(short *)(unaff_ESI + 0x40) != 0) {
      uVar10 = (uint)*(ushort *)(piVar5 + 0x6b);
      do {
        iVar7 = 0;
        if (uVar10 != 0) {
          do {
            FUN_0048ada0(*(undefined4 *)(piVar5[0x6a] + iVar7 * 4),uVar6);
            uVar10 = (uint)*(ushort *)(piVar5 + 0x6b);
            iVar7 = iVar7 + 1;
          } while (iVar7 < (int)uVar10);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(unaff_ESI + 0x40));
    }
    piVar5[0x56] = *(int *)(unaff_ESI + 0x38);
  }
  else {
    uVar15 = 0;
    uVar6 = 2;
    FUN_004bf620(piVar5 + 0x47);
    FUN_00485ad0(unaff_ESI,uVar6,uVar15);
  }
  (**(code **)(*(int *)piVar5[0x47] + 0x60))(0xbf800000,1);
  if (DAT_0065739c == 0) {
    iVar9 = thunk_FUN_00479a60(0x38);
    if (iVar9 == 0) {
      DAT_0065739c = 0;
    }
    else {
      DAT_0065739c = FUN_004c91d0();
    }
  }
  if (*(char *)(DAT_0065739c + 7) != '\0') {
    FUN_005719a0(piVar5[0x47],0,1,1);
    iVar9 = piVar5[0x47];
    uVar10 = 0;
    if (*(int *)(iVar9 + 0xf0) != 0) {
      do {
        iVar9 = *(int *)(*(int *)(iVar9 + 0xe8) + uVar10 * 4);
        if (iVar9 != 0) {
          FUN_005719a0(iVar9,3,1,1);
        }
        iVar9 = piVar5[0x47];
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar9 + 0xf0));
    }
  }
  FUN_005719a0(piVar5[0x47],1,1,0);
  iVar9 = piVar5[0x47];
  iVar7 = iVar9;
  if (*(int *)(iVar9 + 0xf4) != *(int *)(iVar9 + 0xf0)) {
    if ((*(int *)(iVar9 + 0xf4) != 0) && (uVar10 = 0, *(int *)(iVar9 + 0xf0) != 0)) {
      iVar16 = 0;
      do {
        piVar8 = (int *)FUN_004bf0d0(0);
        iVar2 = *(int *)(*(int *)(iVar9 + 0xe8) + uVar10 * 4);
        iVar1 = *piVar8;
        if (unaff_EBX != 0) {
          FUN_00401960();
        }
        if (iVar2 != iVar1) {
          iVar1 = *(int *)(iVar9 + 0xe8);
          if (*(int *)(iVar16 + iVar1) != *(int *)(iVar1 + uVar10 * 4)) {
            FUN_004595c0(iVar1 + uVar10 * 4);
          }
          iVar16 = iVar16 + 4;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(iVar9 + 0xf0));
    }
    uVar6 = *(undefined4 *)(iVar9 + 0xec);
    uVar15 = *(undefined4 *)(iVar9 + 0xf4);
    *(undefined4 *)(iVar9 + 0xf0) = uVar15;
    *(undefined4 *)(iVar9 + 0xec) = uVar15;
    uVar6 = FUN_00459ff0(uVar15,uVar15,*(undefined4 *)(iVar9 + 0xe8),uVar6);
    *(undefined4 *)(iVar9 + 0xe8) = uVar6;
  }
  FUN_004dda80();
  uVar10 = 0;
  if (*(int *)(iVar7 + 0xf0) != 0) {
    do {
      piVar8 = *(int **)(*(int *)(iVar7 + 0xe8) + uVar10 * 4);
      if (piVar8 != (int *)0x0) {
        for (puVar13 = (undefined4 *)(**(code **)(*piVar8 + 4))(); puVar13 != (undefined4 *)0x0;
            puVar13 = (undefined4 *)puVar13[1]) {
          if (puVar13 == &DAT_00658890) {
            bVar3 = 1;
            goto LAB_004cb910;
          }
        }
        bVar3 = 0;
LAB_004cb910:
        if ((-(uint)bVar3 & (uint)piVar8) != 0) {
          FUN_004cbaf0(-(uint)bVar3 & (uint)piVar8);
        }
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < *(uint *)(iVar7 + 0xf0));
  }
  FUN_00475e70();
  return piVar5;
}


