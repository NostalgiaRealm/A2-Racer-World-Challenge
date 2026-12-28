
/* ==== FUN_00451c40 @ 00451c40 ==== 
 * signature: undefined FUN_00451c40(void)
 * body: 00451c40-00451d8c
 */

uint __thiscall FUN_00451c40(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  byte bVar6;
  uint uVar7;
  undefined3 uVar8;
  ushort uVar9;
  ushort extraout_var;
  int iVar10;
  uint uVar11;
  byte bVar12;
  int unaff_EBX;
  char *pcVar13;
  char *pcVar14;
  bool bVar15;
  ushort uVar16;
  
  uVar7 = FUN_0059dc10(param_2);
  if ((((char)uVar7 == '\0') ||
      (uVar7 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(*(undefined4 *)(param_2 + 0x40)),
      (char)uVar7 == '\0')) ||
     (uVar7 = (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))(*(undefined4 *)(param_2 + 0x44)),
     (char)uVar7 == '\0')) goto LAB_00451d84;
  pcVar13 = *(char **)(param_1 + 0x48);
  if (pcVar13 == (char *)0x0) {
LAB_00451c96:
    uVar7 = *(uint *)(param_2 + 0x48);
    if (uVar7 != 0) goto LAB_00451d84;
    uVar9 = extraout_var;
    if (pcVar13 != (char *)0x0) goto LAB_00451ca5;
  }
  else {
    uVar7 = 0;
    if (*(int *)(param_2 + 0x48) == 0) goto LAB_00451d84;
    if (pcVar13 == (char *)0x0) goto LAB_00451c96;
LAB_00451ca5:
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(*(int *)(param_1 + 0x40) + 8);
    }
    iVar10 = iVar10 * 4;
    uVar7 = 0;
    bVar15 = true;
    pcVar14 = *(char **)(param_2 + 0x48);
    do {
      if (iVar10 == 0) break;
      iVar10 = iVar10 + -1;
      bVar15 = *pcVar13 == *pcVar14;
      pcVar13 = pcVar13 + 1;
      pcVar14 = pcVar14 + 1;
    } while (bVar15);
    uVar9 = (ushort)((uint)iVar10 >> 0x10);
    param_2 = unaff_EBX;
    if (!bVar15) goto LAB_00451d84;
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(param_2 + 0x4c);
  uVar16 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
           (ushort)(fVar1 == fVar2) << 0xe;
  uVar7 = (uint)uVar16;
  if (fVar1 == fVar2) {
    uVar11 = CONCAT22(uVar9,*(undefined2 *)(param_2 + 8));
    uVar3 = (undefined1)(uVar16 >> 8);
    bVar6 = (byte)*(undefined2 *)(param_2 + 8);
    bVar12 = (byte)*(undefined2 *)(param_1 + 8);
    bVar4 = (bVar6 ^ bVar12) >> 4;
    uVar7 = (uint)CONCAT11(uVar3,bVar4);
    if ((((bVar4 & 1) == 0) &&
        (bVar4 = (bVar6 ^ bVar12) >> 5, uVar7 = (uint)CONCAT11(uVar3,bVar4), (bVar4 & 1) == 0)) &&
       (uVar7 = *(uint *)(param_1 + 0x60), uVar7 == *(uint *)(param_2 + 0x60))) {
      uVar8 = (undefined3)(uVar7 >> 8);
      bVar4 = (bVar6 ^ bVar12) >> 6;
      uVar7 = CONCAT31(uVar8,bVar4);
      if ((((bVar4 & 1) == 0) &&
          (cVar5 = -((char)(bVar6 ^ bVar12) >> 7), uVar7 = CONCAT31(uVar8,cVar5), cVar5 == '\0')) &&
         (bVar4 = *(byte *)(param_2 + 9) ^ *(byte *)(param_1 + 9), uVar7 = CONCAT31(uVar8,bVar4),
         (bVar4 & 1) == 0)) {
        bVar4 = (byte)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
        bVar6 = (byte)(uVar11 >> 9) ^ bVar4 >> 1;
        uVar7 = CONCAT31((uint3)(uVar11 >> 0x11),bVar6);
        if ((bVar6 & 1) == 0) {
          fVar1 = *(float *)(param_1 + 0x50);
          fVar2 = *(float *)(param_2 + 0x50);
          uVar9 = uVar9 >> 9;
          uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                 (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                 (ushort)(fVar1 == fVar2) << 0xe);
          if (fVar1 == fVar2) {
            fVar1 = *(float *)(param_1 + 0x54);
            fVar2 = *(float *)(param_2 + 0x54);
            uVar7 = CONCAT22(uVar9,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if (((fVar1 == fVar2) &&
                (uVar7 = CONCAT22(uVar9,*(short *)(param_1 + 0x58)),
                *(short *)(param_1 + 0x58) == *(short *)(param_2 + 0x58))) &&
               ((((byte)(uVar11 >> 10) ^ bVar4 >> 2) & 1) == 0)) {
              return CONCAT31((int3)(uVar7 >> 8),1);
            }
          }
        }
      }
    }
  }
LAB_00451d84:
  return uVar7 & 0xffffff00;
}


