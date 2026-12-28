
/* ==== FUN_004efd50 @ 004efd50 ==== 
 * signature: undefined FUN_004efd50(void)
 * body: 004efd50-004efe84
 */

uint __thiscall FUN_004efd50(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  undefined2 uVar7;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar8;
  int iVar9;
  
  sVar8 = 0;
  uVar5 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    fVar1 = *param_2;
    fVar2 = *(float *)(param_1 + 8);
    uVar7 = (undefined2)((uint)*(int *)(param_1 + 0x18) >> 0x10);
    uVar5 = CONCAT22(uVar7,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if ((fVar1 == fVar2) == 0) {
      iVar9 = *(int *)(param_1 + 0x1c);
      *(float *)(param_1 + 8) = *param_2;
      if (*(int *)(iVar9 + 8) != 0) {
        fVar1 = *(float *)(param_1 + 0xc) - param_2[1];
        *(float *)(param_1 + 0xc) = fVar1;
        uVar5 = CONCAT22(uVar7,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 0.0) << 0xe);
        if (fVar1 < 0.0) {
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
          iVar6 = *(int *)(iVar9 + 8);
          if (iVar6 == 1) {
            uVar5 = (uint)*(ushort *)(iVar9 + 0x18);
            iVar9 = uVar5 - 1;
            if (0 < iVar9) {
              iVar9 = FUN_00559d5a();
              *(short *)(param_1 + 0x14) = (short)(iVar9 % (int)uVar5);
              return iVar9 / (int)uVar5;
            }
            uVar5 = 0;
            if (iVar9 < 0) {
              iVar6 = FUN_00559d5a();
              uVar5 = iVar6 / (1 - iVar9);
              sVar8 = (short)(iVar6 % (1 - iVar9)) + (short)iVar9;
            }
            *(short *)(param_1 + 0x14) = sVar8;
          }
          else {
            iVar4 = 0;
            if ((iVar6 == 2) || (iVar4 = iVar6 + -3, iVar4 != 0)) {
              if (*(char *)(param_1 + 0x16) == '\0') {
                uVar3 = *(ushort *)(param_1 + 0x14);
                if (uVar3 == 0) {
                  *(short *)(param_1 + 0x14) = *(short *)(iVar9 + 0x18) + -1;
                  return 0;
                }
                goto LAB_004efe05;
              }
              *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
              uVar5 = CONCAT22((short)((uint)iVar4 >> 0x10),*(short *)(param_1 + 0x14));
              if ((int)*(short *)(param_1 + 0x14) == (uint)*(ushort *)(iVar9 + 0x18)) {
                *(undefined2 *)(param_1 + 0x14) = 0;
                return uVar5;
              }
            }
            else {
              if (*(char *)(param_1 + 0x16) == '\0') {
                uVar3 = *(ushort *)(param_1 + 0x14);
                if (uVar3 == 0) {
                  *(undefined2 *)(param_1 + 0x14) = 1;
                  *(undefined1 *)(param_1 + 0x16) = 1;
                  return 1;
                }
LAB_004efe05:
                *(short *)(param_1 + 0x14) = (short)(uVar3 - 1);
                return uVar3 - 1;
              }
              *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
              uVar5 = (uint)*(short *)(param_1 + 0x14);
              if (uVar5 == *(ushort *)(iVar9 + 0x18)) {
                *(ushort *)(param_1 + 0x14) = *(ushort *)(iVar9 + 0x18) - 2;
                *(undefined1 *)(param_1 + 0x16) = 0;
                return uVar5;
              }
            }
          }
        }
      }
    }
  }
  return uVar5;
}


