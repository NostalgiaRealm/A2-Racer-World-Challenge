
/* ==== FUN_004f62d0 @ 004f62d0 ==== 
 * signature: undefined FUN_004f62d0(void)
 * body: 004f62d0-004f63f9
 */

uint __thiscall FUN_004f62d0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  undefined2 uVar6;
  int iVar3;
  uint uVar4;
  int iVar5;
  short sVar7;
  int iVar8;
  
  sVar7 = 0;
  uVar4 = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    fVar1 = *param_2;
    fVar2 = *(float *)(param_1 + 8);
    uVar6 = (undefined2)((uint)*(int *)(param_1 + 0x18) >> 0x10);
    uVar4 = CONCAT22(uVar6,(ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                           (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 != fVar2) {
      iVar8 = *(int *)(param_1 + 0x1c);
      *(float *)(param_1 + 8) = *param_2;
      if (*(int *)(iVar8 + 8) != 0) {
        fVar1 = *(float *)(param_1 + 0xc) - param_2[1];
        *(float *)(param_1 + 0xc) = fVar1;
        uVar4 = CONCAT22(uVar6,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                               (ushort)(fVar1 == 0.0) << 0xe);
        if (fVar1 < 0.0) {
          *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
          iVar5 = *(int *)(iVar8 + 8);
          if (iVar5 == 1) {
            uVar4 = (uint)*(ushort *)(iVar8 + 0x18);
            iVar8 = uVar4 - 1;
            if (0 < iVar8) {
              iVar8 = FUN_0055420a();
              *(short *)(param_1 + 0x14) = (short)(iVar8 % (int)uVar4);
              return iVar8 / (int)uVar4;
            }
            uVar4 = 0;
            if (iVar8 < 0) {
              iVar5 = FUN_0055420a();
              uVar4 = iVar5 / (1 - iVar8);
              sVar7 = (short)(iVar5 % (1 - iVar8)) + (short)iVar8;
            }
            *(short *)(param_1 + 0x14) = sVar7;
          }
          else {
            iVar3 = 0;
            if ((iVar5 == 2) || (iVar3 = iVar5 + -3, iVar3 != 0)) {
              if (*(char *)(param_1 + 0x16) == '\0') {
                uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),*(short *)(param_1 + 0x14));
                if (*(short *)(param_1 + 0x14) == 0) {
                  *(short *)(param_1 + 0x14) = *(short *)(iVar8 + 0x18) + -1;
                  return uVar4;
                }
                goto LAB_004f6380;
              }
              *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
              uVar4 = (uint)*(short *)(param_1 + 0x14);
              if (uVar4 == *(ushort *)(iVar8 + 0x18)) {
                *(undefined2 *)(param_1 + 0x14) = 0;
                return uVar4;
              }
            }
            else {
              if (*(char *)(param_1 + 0x16) == '\0') {
                uVar4 = (uint)*(ushort *)(param_1 + 0x14);
                if (*(ushort *)(param_1 + 0x14) == 0) {
                  *(undefined2 *)(param_1 + 0x14) = 1;
                  *(undefined1 *)(param_1 + 0x16) = 1;
                  return 1;
                }
LAB_004f6380:
                *(short *)(param_1 + 0x14) = (short)(uVar4 - 1);
                return uVar4 - 1;
              }
              *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
              uVar4 = (uint)*(short *)(param_1 + 0x14);
              if (uVar4 == *(ushort *)(iVar8 + 0x18)) {
                *(ushort *)(param_1 + 0x14) = *(ushort *)(iVar8 + 0x18) - 2;
                *(undefined1 *)(param_1 + 0x16) = 0;
                return uVar4;
              }
            }
          }
        }
      }
    }
  }
  return uVar4;
}


