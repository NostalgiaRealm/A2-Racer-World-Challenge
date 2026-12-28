
/* ==== FUN_00453430 @ 00453430 ==== 
 * signature: undefined FUN_00453430(void)
 * body: 00453430-00453584
 */

uint __thiscall FUN_00453430(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  uint uVar8;
  undefined3 uVar9;
  ushort uVar10;
  ushort extraout_var;
  int iVar11;
  uint uVar12;
  byte bVar13;
  int unaff_EBX;
  char *pcVar14;
  char *pcVar15;
  bool bVar16;
  ushort uVar17;
  
  uVar8 = FUN_005a4d30(param_2);
  if ((((char)uVar8 == '\0') ||
      (uVar8 = (**(code **)(**(int **)(param_1 + 0x40) + 0x1c))(*(undefined4 *)(param_2 + 0x40)),
      (char)uVar8 == '\0')) ||
     (uVar8 = (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))(*(undefined4 *)(param_2 + 0x44)),
     (char)uVar8 == '\0')) goto LAB_0045357c;
  pcVar14 = *(char **)(param_1 + 0x48);
  if (pcVar14 == (char *)0x0) {
LAB_00453486:
    uVar8 = *(uint *)(param_2 + 0x48);
    if (uVar8 != 0) goto LAB_0045357c;
    uVar10 = extraout_var;
    if (pcVar14 != (char *)0x0) goto LAB_00453495;
  }
  else {
    uVar8 = 0;
    if (*(int *)(param_2 + 0x48) == 0) goto LAB_0045357c;
    if (pcVar14 == (char *)0x0) goto LAB_00453486;
LAB_00453495:
    if (*(int *)(param_1 + 0x40) == 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(*(int *)(param_1 + 0x40) + 8);
    }
    iVar11 = iVar11 * 4;
    uVar8 = 0;
    bVar16 = true;
    pcVar15 = *(char **)(param_2 + 0x48);
    do {
      if (iVar11 == 0) break;
      iVar11 = iVar11 + -1;
      bVar16 = *pcVar14 == *pcVar15;
      pcVar14 = pcVar14 + 1;
      pcVar15 = pcVar15 + 1;
    } while (bVar16);
    uVar10 = (ushort)((uint)iVar11 >> 0x10);
    param_2 = unaff_EBX;
    if (!bVar16) goto LAB_0045357c;
  }
  fVar1 = *(float *)(param_1 + 0x4c);
  fVar2 = *(float *)(param_2 + 0x4c);
  uVar17 = (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
           (ushort)(fVar1 == fVar2) << 0xe;
  uVar8 = (uint)uVar17;
  if ((fVar1 == fVar2) != 0) {
    uVar3 = *(undefined2 *)(param_2 + 8);
    uVar12 = CONCAT22(uVar10,uVar3);
    uVar4 = (undefined1)(uVar17 >> 8);
    bVar7 = (byte)uVar3;
    bVar13 = (byte)*(undefined2 *)(param_1 + 8);
    bVar5 = (bVar7 ^ bVar13) >> 4;
    uVar8 = (uint)CONCAT11(uVar4,bVar5);
    if ((((bVar5 & 1) == 0) &&
        (bVar5 = (bVar7 ^ bVar13) >> 5, uVar8 = (uint)CONCAT11(uVar4,bVar5), (bVar5 & 1) == 0)) &&
       (uVar8 = *(uint *)(param_1 + 0x60), uVar8 == *(uint *)(param_2 + 0x60))) {
      uVar9 = (undefined3)(uVar8 >> 8);
      bVar5 = (bVar7 ^ bVar13) >> 6;
      uVar8 = CONCAT31(uVar9,bVar5);
      if (((bVar5 & 1) == 0) &&
         (cVar6 = -((char)(bVar7 ^ bVar13) >> 7), uVar8 = CONCAT31(uVar9,cVar6), cVar6 == '\0')) {
        bVar5 = (byte)((ushort)*(undefined2 *)(param_1 + 8) >> 8);
        uVar8 = 0;
        if (((((byte)((ushort)uVar3 >> 8) ^ bVar5) & 1) == 0) &&
           (bVar7 = (byte)(uVar12 >> 9) ^ bVar5 >> 1,
           uVar8 = CONCAT31((uint3)(uVar12 >> 0x11),bVar7), (bVar7 & 1) == 0)) {
          fVar1 = *(float *)(param_1 + 0x50);
          fVar2 = *(float *)(param_2 + 0x50);
          uVar10 = uVar10 >> 9;
          uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                  (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                  (ushort)(fVar1 == fVar2) << 0xe);
          if ((fVar1 == fVar2) != 0) {
            fVar1 = *(float *)(param_1 + 0x54);
            fVar2 = *(float *)(param_2 + 0x54);
            uVar8 = CONCAT22(uVar10,(ushort)(fVar1 < fVar2) << 8 |
                                    (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                    (ushort)(fVar1 == fVar2) << 0xe);
            if ((((fVar1 == fVar2) != 0) &&
                (uVar8 = CONCAT22(uVar10,*(short *)(param_1 + 0x58)),
                *(short *)(param_1 + 0x58) == *(short *)(param_2 + 0x58))) &&
               ((((byte)(uVar12 >> 10) ^ bVar5 >> 2) & 1) == 0)) {
              return CONCAT31((int3)(uVar8 >> 8),1);
            }
          }
        }
      }
    }
  }
LAB_0045357c:
  return uVar8 & 0xffffff00;
}


