
/* ==== FUN_005a4d30 @ 005a4d30 ==== 
 * signature: undefined FUN_005a4d30(void)
 * body: 005a4d30-005a4dee
 */

uint __thiscall FUN_005a4d30(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  uint in_EAX;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (param_2 != (int *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar7 = (byte *)*puVar4;
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar5 = (byte *)*puVar4;
    do {
      bVar3 = *pbVar5;
      bVar8 = bVar3 < *pbVar7;
      if (bVar3 != *pbVar7) {
LAB_005a4d7d:
        in_EAX = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_005a4d82;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar5[1];
      bVar8 = bVar3 < pbVar7[1];
      if (bVar3 != pbVar7[1]) goto LAB_005a4d7d;
      pbVar5 = pbVar5 + 2;
      pbVar7 = pbVar7 + 2;
    } while (bVar3 != 0);
    in_EAX = 0;
LAB_005a4d82:
    if (in_EAX != 0) goto LAB_005a4de8;
    in_EAX = (uint)(*(ushort *)(param_2 + 2) ^ *(ushort *)(param_1 + 2));
    if (((*(ushort *)(param_2 + 2) ^ *(ushort *)(param_1 + 2)) & 7) != 0) goto LAB_005a4de8;
    fVar1 = (float)param_1[3];
    fVar2 = (float)param_2[3];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if ((fVar1 == fVar2) == 0) goto LAB_005a4de8;
    fVar1 = (float)param_1[4];
    fVar2 = (float)param_2[4];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if ((fVar1 == fVar2) == 0) goto LAB_005a4de8;
    fVar1 = (float)param_1[5];
    fVar2 = (float)param_2[5];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if ((fVar1 == fVar2) == 0) goto LAB_005a4de8;
    fVar1 = (float)param_1[6];
    fVar2 = (float)param_2[6];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if ((fVar1 == fVar2) == 0) goto LAB_005a4de8;
    if (param_1[0xc] != 0) {
      iVar6 = param_2[0xc];
      in_EAX = 0;
      if (iVar6 == 0) goto LAB_005a4de8;
      if (param_1[0xc] != 0) goto LAB_005a4de1;
    }
    in_EAX = param_2[0xc];
    iVar6 = 0;
    if (in_EAX == 0) {
LAB_005a4de1:
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
  }
LAB_005a4de8:
  return in_EAX & 0xffffff00;
}


