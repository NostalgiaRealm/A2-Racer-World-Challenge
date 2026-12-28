
/* ==== FUN_00489a70 @ 00489a70 ==== 
 * signature: undefined FUN_00489a70(void)
 * body: 00489a70-00489dac
 */

void __thiscall FUN_00489a70(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  
  if (*(char *)(param_1 + 0x88) != '\0') {
    fVar3 = *(float *)(param_1 + 0xa0);
    uVar12 = (uint)*(ushort *)(param_1 + 0x95);
    fVar4 = *(float *)(param_1 + 0x8c);
    iVar13 = uVar12 - *(int *)(param_1 + 0x9c);
    fVar5 = *(float *)(param_1 + 0xa8);
    fVar6 = *(float *)(param_1 + 0x80);
    iVar14 = FUN_00423d90(0x70);
    if (iVar14 == 0) {
      iVar14 = 0;
    }
    else {
      iVar14 = FUN_00485480(*(undefined4 *)(param_1 + 0xb0));
      if (iVar14 != 0) {
        *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
      }
    }
    uVar16 = *(undefined4 *)(param_1 + 0x8c);
    uVar8 = *(undefined4 *)(param_1 + 0x6c);
    uVar9 = *(undefined4 *)(param_1 + 0x70);
    uVar10 = *(undefined4 *)(param_1 + 0x74);
    uVar11 = *(undefined4 *)(param_1 + 0x78);
    *(undefined4 *)(iVar14 + 0x18) = uVar16;
    FUN_004c3da0(param_1 + 0x84);
    *(undefined4 *)(iVar14 + 0x18) = uVar16;
    *(undefined4 *)(iVar14 + 0x2c) = 0;
    *(undefined4 *)(iVar14 + 0x30) = 0;
    *(float *)(iVar14 + 0x10) = fVar3 + 0.05;
    *(float *)(iVar14 + 0x14) = ((fVar5 - fVar4 * 0.0333) - (float)iVar13 * fVar6) - 0.05;
    *(undefined4 *)(iVar14 + 0x34) = 0;
    *(undefined4 *)(iVar14 + 0x38) = 0x3f800000;
    *(undefined4 *)(iVar14 + 0x3c) = 0x3f800000;
    *(undefined4 *)(iVar14 + 0x40) = 0;
    *(undefined4 *)(iVar14 + 0x4c) = uVar8;
    *(undefined4 *)(iVar14 + 0x50) = uVar9;
    *(undefined4 *)(iVar14 + 0x54) = uVar10;
    *(undefined4 *)(iVar14 + 0x58) = uVar11;
    *(undefined4 *)(iVar14 + 0x24) = 0;
    *(undefined4 *)(iVar14 + 0x28) = 0;
    *(undefined4 *)(iVar14 + 0x44) = 0;
    if (*(int *)(iVar14 + 8) == 0) {
      FUN_004864f0();
    }
    FUN_004868f0(param_2);
    if (iVar14 != 0) {
      *(int *)(iVar14 + 4) = *(int *)(iVar14 + 4) + 1;
    }
    param_2 = (int *)FUN_00486d50(iVar14);
    uVar15 = *(ushort *)(param_1 + 0x95) + 1;
    if (*(ushort *)(param_1 + 0x97) < uVar15) {
      uVar16 = FUN_00558420(uVar15);
      FUN_0048de20(uVar16);
    }
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x91) + (uint)*(ushort *)(param_1 + 0x95) * 4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_2;
    }
    *(short *)(param_1 + 0x95) = *(short *)(param_1 + 0x95) + 1;
    iVar18 = *(int *)(param_1 + 0x9c);
    if (((*(int *)(param_1 + 0x7c) + iVar18 < (int)uVar12) && (*(ushort *)(param_1 + 0x95) != 0)) &&
       (*(char *)(param_1 + 0x90) != '\0')) {
      iVar17 = (uint)*(ushort *)(param_1 + 0x95) - *(int *)(param_1 + 0x7c);
      *(int *)(param_1 + 0x9c) = iVar17;
      if (iVar17 < 0) {
        *(undefined4 *)(param_1 + 0x9c) = 0;
      }
      FUN_00489ea0(iVar18 - *(int *)(param_1 + 0x9c));
      FUN_00489db0();
    }
    if ((*(int *)(param_1 + 0x7c) <= iVar13) && (uVar12 != 0)) {
      iVar13 = *(int *)(*(int *)(param_1 + 0x91) + *(int *)(param_1 + 0x9c) * 4);
      if (*(char *)(param_1 + 0x90) == '\0') {
        iVar18 = 0;
        if (*(ushort *)(param_1 + 0x10) != 0) {
          param_2 = *(int **)(param_1 + 0xc);
          do {
            if (*(int *)(*param_2 + 0x68) == iVar13) {
              FUN_0048d9f0(iVar18,1);
              break;
            }
            iVar18 = iVar18 + 1;
            param_2 = param_2 + 1;
          } while (iVar18 < (int)(uint)*(ushort *)(param_1 + 0x10));
        }
        FUN_0047b740(*(undefined4 *)(param_1 + 0x9c),1);
      }
      else {
        FUN_004fbce0(0);
        uVar7 = *(ushort *)(param_1 + 0x10);
        iVar18 = 0;
        if (uVar7 != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar18 * 4) + 0x68) == iVar13) {
              FUN_004c3da0(*(int *)(param_1 + 0xc) + iVar18 * 4);
            }
            iVar18 = iVar18 + 1;
          } while (iVar18 < (int)(uint)uVar7);
        }
        FUN_0050fda0(&param_2);
        FUN_004af240();
        *(undefined1 *)(uVar12 + 0x65) = 0;
        if (uVar12 != 0) {
          FUN_00401e50();
        }
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      }
      FUN_00489ea0(0xffffffff);
    }
    if (iVar14 != 0) {
      piVar1 = (int *)(iVar14 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_004f4230();
      }
    }
  }
  return;
}


