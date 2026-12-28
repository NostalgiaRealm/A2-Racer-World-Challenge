
/* ==== FUN_005120d0 @ 005120d0 ==== 
 * signature: undefined FUN_005120d0(void)
 * body: 005120d0-00512281
 */

void __fastcall FUN_005120d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  uint uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined1 local_30 [12];
  undefined4 local_24 [9];
  
  uVar15 = 0;
  do {
    uVar8 = *(uint *)(param_1 + 8) >> 3;
    if ((uVar8 & 1) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x6c);
    }
    if (*(uint *)(iVar12 + 0xf4) <= uVar15) goto LAB_00512141;
    if ((uVar8 & 1) == 0) {
      iVar12 = 0;
    }
    else {
      iVar12 = *(int *)(param_1 + 0x6c);
    }
    uVar8 = *(uint *)(*(int *)(iVar12 + 0xe8) + uVar15 * 4);
    if (uVar8 != 0) {
      cVar7 = FUN_004079d0(&DAT_006585a0);
      uVar8 = uVar8 & -(uint)(cVar7 != '\0');
      if (uVar8 != 0) {
        *(int *)(uVar8 + 4) = *(int *)(uVar8 + 4) + 1;
        if (*(int *)(param_1 + 0xa0) != 0) {
          FUN_00401960();
        }
        *(uint *)(param_1 + 0xa0) = uVar8;
LAB_00512141:
        iVar12 = *(int *)(param_1 + 0xa0);
        iVar13 = 0;
        iVar16 = *(int *)(*(int *)(iVar12 + 0xec) + 0x1c);
        fVar4 = *(float *)(iVar12 + 0x84);
        fVar5 = *(float *)(iVar12 + 0x88);
        fVar6 = *(float *)(iVar12 + 0x8c);
        puVar14 = (undefined4 *)(iVar12 + 0x60);
        puVar17 = local_24;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *puVar17 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar17 = puVar17 + 1;
        }
        if (*(short *)(*(int *)(iVar12 + 0xec) + 8) != 0) {
          do {
            pfVar9 = (float *)FUN_005ad5b0(local_30,iVar16);
            fVar1 = *pfVar9;
            fVar2 = pfVar9[1];
            fVar3 = pfVar9[2];
            uVar15 = (uint)*(ushort *)(param_1 + 0x9c);
            if ((uint)*(ushort *)(param_1 + 0x9e) < uVar15 + 1) {
              uVar8 = uVar15;
              if (*(ushort *)(param_1 + 0x9c) < 2) {
                uVar8 = 1;
              }
              uVar11 = uVar8 + uVar15;
              if ((uint)DAT_00631b00 < uVar8 + uVar15) {
                uVar11 = (uint)DAT_00631b00;
              }
              FUN_0041b900(uVar11);
            }
            pfVar9 = (float *)(*(int *)(param_1 + 0x98) + (uint)*(ushort *)(param_1 + 0x9c) * 0xc);
            if (pfVar9 != (float *)0x0) {
              *pfVar9 = fVar4 + fVar1;
              pfVar9[1] = fVar5 + fVar2;
              pfVar9[2] = fVar6 + fVar3;
            }
            *(short *)(param_1 + 0x9c) = *(short *)(param_1 + 0x9c) + 1;
            iVar13 = iVar13 + 1;
            iVar16 = iVar16 + 0xc;
          } while (iVar13 < (int)(uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0xa0) + 0xec) + 8));
        }
        puVar14 = &DAT_006589b4;
        puVar17 = (undefined4 *)(*(int *)(param_1 + 0xa0) + 0x2c);
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar17 = *puVar14;
          puVar14 = puVar14 + 1;
          puVar17 = puVar17 + 1;
        }
        iVar12 = *(int *)(param_1 + 0xa0);
        *(undefined4 *)(iVar12 + 0x50) = DAT_00658938;
        *(undefined4 *)(iVar12 + 0x54) = DAT_0065893c;
        *(undefined4 *)(iVar12 + 0x58) = DAT_00658940;
        return;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}


