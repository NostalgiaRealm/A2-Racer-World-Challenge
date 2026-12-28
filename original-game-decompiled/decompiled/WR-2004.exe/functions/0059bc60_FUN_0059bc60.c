
/* ==== FUN_0059bc60 @ 0059bc60 ==== 
 * signature: undefined FUN_0059bc60(void)
 * body: 0059bc60-0059be29
 */

uint __thiscall FUN_0059bc60(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  bool bVar10;
  
  uVar6 = FUN_00589070(param_2);
  if ((char)uVar6 == '\0') {
    return uVar6;
  }
  if (*(uint *)(param_1 + 0x18) != *(uint *)(param_2 + 0x18)) {
    return *(uint *)(param_1 + 0x18) & 0xffffff00;
  }
  uVar6 = *(uint *)(param_1 + 0x2c);
  uVar7 = uVar6;
  if (uVar6 == *(uint *)(param_2 + 0x2c)) {
    uVar9 = 0;
    if (uVar6 != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x24) + uVar9 * 4);
        iVar4 = *(int *)(*(int *)(param_2 + 0x24) + uVar9 * 4);
        if (iVar3 == 0) {
          bVar10 = iVar4 == 0;
          uVar7 = uVar6;
        }
        else {
          uVar7 = uVar6;
          if (iVar4 == 0) goto LAB_0059bca5;
          piVar5 = *(int **)(iVar3 + 4);
          if (uVar9 == 5) {
            if (piVar5 == (int *)0x0) {
              uVar7 = *(uint *)(iVar4 + 4);
              if (uVar7 != 0) goto LAB_0059bca5;
            }
            else {
              uVar7 = (**(code **)(*piVar5 + 0x1c))(*(undefined4 *)(iVar4 + 4));
              if ((char)uVar7 == '\0') goto LAB_0059bca5;
            }
            uVar7 = *(uint *)(iVar3 + 8);
            if (((uVar7 != *(uint *)(iVar4 + 8)) || (*(int *)(iVar3 + 0xc) != *(int *)(iVar4 + 0xc))
                ) || (*(int *)(iVar3 + 0x10) != *(int *)(iVar4 + 0x10))) goto LAB_0059bca5;
            uVar8 = (undefined2)(uVar7 >> 0x10);
            uVar7 = CONCAT22(uVar8,*(short *)(iVar3 + 0x14));
            if ((*(short *)(iVar3 + 0x14) != *(short *)(iVar4 + 0x14)) ||
               (*(short *)(iVar3 + 0x16) != *(short *)(iVar4 + 0x16))) goto LAB_0059bca5;
            fVar1 = *(float *)(iVar3 + 0x18);
            fVar2 = *(float *)(iVar4 + 0x18);
            uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if (fVar1 != fVar2) goto LAB_0059bca5;
            fVar1 = *(float *)(iVar3 + 0x1c);
            fVar2 = *(float *)(iVar4 + 0x1c);
            uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if (fVar1 != fVar2) goto LAB_0059bca5;
            fVar1 = *(float *)(iVar3 + 0x20);
            fVar2 = *(float *)(iVar4 + 0x20);
            uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if (fVar1 != fVar2) goto LAB_0059bca5;
            fVar1 = *(float *)(iVar3 + 0x24);
            fVar2 = *(float *)(iVar4 + 0x24);
            uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if (fVar1 != fVar2) goto LAB_0059bca5;
            fVar1 = *(float *)(iVar3 + 0x28);
            fVar2 = *(float *)(iVar4 + 0x28);
            uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                   (ushort)(fVar1 == fVar2) << 0xe);
            if (fVar1 != fVar2) goto LAB_0059bca5;
            fVar1 = *(float *)(iVar3 + 0x2c);
            fVar2 = *(float *)(iVar4 + 0x2c);
            bVar10 = fVar1 == fVar2;
            uVar7 = CONCAT22(uVar8,(ushort)(fVar1 < fVar2) << 8 |
                                   (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 | (ushort)bVar10 << 0xe)
            ;
          }
          else {
            if (piVar5 == (int *)0x0) {
              uVar7 = *(uint *)(iVar4 + 4);
              if (uVar7 != 0) goto LAB_0059bca5;
            }
            else {
              uVar7 = (**(code **)(*piVar5 + 0x1c))(*(undefined4 *)(iVar4 + 4));
              if ((char)uVar7 == '\0') goto LAB_0059bca5;
            }
            uVar7 = *(uint *)(iVar3 + 8);
            if ((((uVar7 != *(uint *)(iVar4 + 8)) ||
                 (*(int *)(iVar3 + 0xc) != *(int *)(iVar4 + 0xc))) ||
                (*(int *)(iVar3 + 0x10) != *(int *)(iVar4 + 0x10))) ||
               (uVar7 = CONCAT22((short)(uVar7 >> 0x10),*(short *)(iVar3 + 0x14)),
               *(short *)(iVar3 + 0x14) != *(short *)(iVar4 + 0x14))) goto LAB_0059bca5;
            bVar10 = *(short *)(iVar3 + 0x16) == *(short *)(iVar4 + 0x16);
          }
        }
        if (!bVar10) goto LAB_0059bca5;
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar6);
    }
    return CONCAT31((int3)(uVar6 >> 8),1);
  }
LAB_0059bca5:
  return uVar7 & 0xffffff00;
}


