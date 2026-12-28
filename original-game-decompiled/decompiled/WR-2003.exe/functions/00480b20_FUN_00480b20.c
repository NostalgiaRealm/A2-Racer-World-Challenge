
/* ==== FUN_00480b20 @ 00480b20 ==== 
 * signature: undefined FUN_00480b20(void)
 * body: 00480b20-00480bec
 */

uint FUN_00480b20(float *param_1,undefined4 *param_2)

{
  ushort *puVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  undefined2 uVar6;
  float *pfVar5;
  float *pfVar7;
  int iVar8;
  
  pfVar4 = param_1;
  puVar1 = (ushort *)(param_2 + 1);
  iVar8 = 0;
  if (*puVar1 != 0) {
    pfVar7 = (float *)*param_2;
    do {
      fVar2 = ABS(*pfVar4 - *pfVar7);
      uVar6 = (undefined2)((uint)param_2 >> 0x10);
      param_2 = (undefined4 *)
                CONCAT22(uVar6,(ushort)(fVar2 < 0.05) << 8 | (ushort)NAN(fVar2) << 10 |
                               (ushort)(fVar2 == 0.05) << 0xe);
      if (fVar2 < 0.05) {
        fVar2 = ABS(pfVar4[1] - pfVar7[1]);
        param_2 = (undefined4 *)
                  CONCAT22(uVar6,(ushort)(fVar2 < 0.05) << 8 | (ushort)NAN(fVar2) << 10 |
                                 (ushort)(fVar2 == 0.05) << 0xe);
        if (fVar2 < 0.05) {
          fVar2 = ABS(pfVar4[2] - pfVar7[2]);
          param_2 = (undefined4 *)
                    CONCAT22(uVar6,(ushort)(fVar2 < 0.05) << 8 | (ushort)NAN(fVar2) << 10 |
                                   (ushort)(fVar2 == 0.05) << 0xe);
          if (fVar2 < 0.05) {
            param_1 = (float *)ABS(pfVar7[3] * 1.01);
            param_2 = (undefined4 *)ABS(pfVar4[3] * 1.01);
            pfVar5 = (float *)&param_2;
            if ((float)param_2 <= (float)param_1) {
              pfVar5 = (float *)&param_1;
            }
            fVar3 = ABS(pfVar4[3] - pfVar7[3]);
            fVar2 = *pfVar5;
            uVar6 = (undefined2)((uint)pfVar5 >> 0x10);
            param_2 = (undefined4 *)
                      CONCAT22(uVar6,(ushort)(fVar2 < fVar3) << 8 |
                                     (ushort)(NAN(fVar2) || NAN(fVar3)) << 10 |
                                     (ushort)(fVar2 == fVar3) << 0xe);
            if (fVar2 < fVar3 == 0 && (fVar2 == fVar3) == 0) {
LAB_00480be3:
              return CONCAT31((int3)((uint)param_2 >> 8),1);
            }
            fVar2 = ABS(pfVar4[3] - pfVar7[3]);
            param_2 = (undefined4 *)
                      CONCAT22(uVar6,(ushort)(fVar2 < 1.0) << 8 | (ushort)NAN(fVar2) << 10 |
                                     (ushort)(fVar2 == 1.0) << 0xe);
            if (fVar2 < 1.0) goto LAB_00480be3;
          }
        }
      }
      iVar8 = iVar8 + 1;
      pfVar7 = pfVar7 + 4;
    } while (iVar8 < (int)(uint)*puVar1);
  }
  return (uint)param_2 & 0xffffff00;
}


