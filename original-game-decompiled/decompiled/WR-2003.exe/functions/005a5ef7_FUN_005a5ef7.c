
/* ==== FUN_005a5ef7 @ 005a5ef7 ==== 
 * signature: undefined FUN_005a5ef7(void)
 * body: 005a5ef7-005a5eff
 */

void __fastcall
FUN_005a5ef7(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined2 param_6,int param_7)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  char *pcVar10;
  int in_EAX;
  float *pfVar11;
  ushort uVar12;
  uint uVar13;
  byte unaff_BL;
  float *pfVar14;
  uint uVar15;
  undefined4 *puVar16;
  int unaff_EDI;
  int unaff_retaddr;
  
  bVar3 = *(byte *)(unaff_EDI + 0x5e);
  *param_2 = (short)in_EAX;
  pcVar10 = (char *)(in_EAX + 1);
  *pcVar10 = *pcVar10 + (char)pcVar10 + CARRY1(unaff_BL,bVar3);
  pbVar1 = (byte *)(param_5 + 0x33c35ec6);
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_7;
  bVar2 = *(byte *)(unaff_retaddr + -0x3d);
  *(byte *)(unaff_retaddr + -0x3d) =
       (byte)(CONCAT11(CARRY1(bVar3,(byte)param_7),bVar2) >> 3) | bVar2 << 6;
  in(param_6);
  if (*(int *)(param_7 + 0x20) == 0) {
    iVar8 = FUN_00423d90();
    if (iVar8 == 0) {
      iVar8 = 0;
    }
    *(int *)(param_7 + 0x20) = iVar8;
  }
  uVar12 = 0;
  puVar16 = *(undefined4 **)(param_7 + 0x20);
  for (iVar8 = (uint)*(ushort *)(param_7 + 8) * 3; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
  }
  for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
    *(undefined1 *)puVar16 = 0;
    puVar16 = (undefined4 *)((int)puVar16 + 1);
  }
  pfVar14 = *(float **)(param_7 + 0x1c);
  if (*(short *)(param_7 + 0x34) == 0) {
    *(byte *)(param_7 + 0x2e) = *(byte *)(param_7 + 0x2e) | 2;
    return;
  }
  pfVar11 = pfVar14 + 4;
  pfVar9 = *(float **)(param_7 + 0x20);
  do {
    fVar6 = (pfVar11[4] - pfVar11[1]) * (*pfVar11 - pfVar11[-3]) -
            (pfVar11[3] - *pfVar11) * (pfVar11[1] - pfVar11[-2]);
    fVar5 = (pfVar11[1] - pfVar11[-2]) * (pfVar11[2] - pfVar11[-1]) -
            (pfVar11[4] - pfVar11[1]) * (pfVar11[-1] - *pfVar14);
    fVar4 = (pfVar11[3] - *pfVar11) * (pfVar11[-1] - *pfVar14) -
            (pfVar11[2] - pfVar11[-1]) * (*pfVar11 - pfVar11[-3]);
    fVar7 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      uVar13 = ((uint)fVar7 >> 0x17) - 0x7f;
      uVar15 = (uint)fVar7 & 0x7fffff;
      if ((uVar13 & 1) != 0) {
        uVar15 = uVar15 | 0x800000;
      }
      fVar7 = 1.0 / (float)(*(uint *)(DAT_00666b08 + (uVar15 >> 0x10) * 4) |
                           ((short)((short)uVar13 >> 1) + 0x7f) * 0x800000);
    }
    fVar6 = fVar6 * fVar7;
    pfVar11 = pfVar11 + 9;
    *pfVar9 = fVar6;
    fVar5 = fVar5 * fVar7;
    pfVar9[1] = fVar5;
    fVar4 = fVar4 * fVar7;
    pfVar9[2] = fVar4;
    pfVar9[3] = fVar6;
    pfVar9[4] = fVar5;
    pfVar9[5] = fVar4;
    pfVar9[6] = fVar6;
    pfVar9[7] = fVar5;
    pfVar14 = pfVar14 + 9;
    uVar12 = uVar12 + 1;
    pfVar9[8] = fVar4;
    pfVar9 = pfVar9 + 9;
  } while (uVar12 < *(ushort *)(param_7 + 0x34));
  *(byte *)(param_7 + 0x2e) = *(byte *)(param_7 + 0x2e) | 2;
  return;
}


