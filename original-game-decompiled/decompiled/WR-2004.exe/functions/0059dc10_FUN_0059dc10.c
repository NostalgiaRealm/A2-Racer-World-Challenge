
/* ==== FUN_0059dc10 @ 0059dc10 ==== 
 * signature: undefined FUN_0059dc10(void)
 * body: 0059dc10-0059dcd9
 */

uint __thiscall FUN_0059dc10(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  byte bVar4;
  uint in_EAX;
  undefined4 *puVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  
  if (param_2 != (int *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(*param_2 + 4))();
    pbVar8 = (byte *)*puVar5;
    puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))();
    pbVar6 = (byte *)*puVar5;
    do {
      bVar4 = *pbVar6;
      bVar9 = bVar4 < *pbVar8;
      if (bVar4 != *pbVar8) {
LAB_0059dc5d:
        in_EAX = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0059dc62;
      }
      if (bVar4 == 0) break;
      bVar4 = pbVar6[1];
      bVar9 = bVar4 < pbVar8[1];
      if (bVar4 != pbVar8[1]) goto LAB_0059dc5d;
      pbVar6 = pbVar6 + 2;
      pbVar8 = pbVar8 + 2;
    } while (bVar4 != 0);
    in_EAX = 0;
LAB_0059dc62:
    if (in_EAX != 0) goto LAB_0059dcd3;
    uVar3 = *(ushort *)(param_2 + 2);
    in_EAX = (uint)uVar3;
    bVar4 = (byte)(short)param_1[2];
    if (((((byte)uVar3 ^ bVar4) & 1) != 0) ||
       (bVar4 = (byte)uVar3 ^ bVar4, in_EAX = (uint)CONCAT11((char)(uVar3 >> 8),bVar4),
       (bVar4 & 6) != 0)) goto LAB_0059dcd3;
    fVar1 = (float)param_1[3];
    fVar2 = (float)param_2[3];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 != fVar2) goto LAB_0059dcd3;
    fVar1 = (float)param_1[4];
    fVar2 = (float)param_2[4];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 != fVar2) goto LAB_0059dcd3;
    fVar1 = (float)param_1[5];
    fVar2 = (float)param_2[5];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 != fVar2) goto LAB_0059dcd3;
    fVar1 = (float)param_1[6];
    fVar2 = (float)param_2[6];
    in_EAX = (uint)(ushort)((ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10
                           | (ushort)(fVar1 == fVar2) << 0xe);
    if (fVar1 != fVar2) goto LAB_0059dcd3;
    if (param_1[0xc] != 0) {
      iVar7 = param_2[0xc];
      in_EAX = 0;
      if (iVar7 == 0) goto LAB_0059dcd3;
      if (param_1[0xc] != 0) goto LAB_0059dccc;
    }
    in_EAX = param_2[0xc];
    iVar7 = 0;
    if (in_EAX == 0) {
LAB_0059dccc:
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
LAB_0059dcd3:
  return in_EAX & 0xffffff00;
}


