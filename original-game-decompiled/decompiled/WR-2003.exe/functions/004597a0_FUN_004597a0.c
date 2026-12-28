
/* ==== FUN_004597a0 @ 004597a0 ==== 
 * signature: undefined FUN_004597a0(void)
 * body: 004597a0-004598a7
 */

uint __thiscall FUN_004597a0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int *piVar4;
  uint uVar5;
  uint in_EAX;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  float *pfVar11;
  bool bVar12;
  
  if ((((param_2 == 0) || (in_EAX = FUN_0058f1d0(param_2), (char)in_EAX == '\0')) ||
      (in_EAX = *(uint *)(param_1 + 8), *(uint *)(param_1 + 8) != 0)) ||
     (((in_EAX = *(uint *)(param_1 + 0xc), *(uint *)(param_1 + 0xc) != 0 ||
       (in_EAX = *(uint *)(param_2 + 8), *(uint *)(param_2 + 8) != 0)) ||
      (in_EAX = *(uint *)(param_2 + 0xc), *(uint *)(param_2 + 0xc) != 0)))) goto LAB_0045989e;
  piVar4 = *(int **)(param_1 + 0x10);
  if (piVar4 == (int *)0x0) {
LAB_00459803:
    in_EAX = *(uint *)(param_2 + 0x10);
    if (*(uint *)(param_2 + 0x10) != 0) goto LAB_0045989e;
    if (piVar4 != (int *)0x0) goto LAB_00459812;
  }
  else {
    in_EAX = 0;
    if (*(int *)(param_2 + 0x10) == 0) goto LAB_0045989e;
    if (piVar4 == (int *)0x0) goto LAB_00459803;
LAB_00459812:
    in_EAX = (**(code **)(*piVar4 + 0x1c))(*(undefined4 *)(param_2 + 0x10));
    if ((char)in_EAX == '\0') goto LAB_0045989e;
  }
  uVar5 = *(uint *)(param_1 + 0x14);
  in_EAX = uVar5;
  if (uVar5 == *(uint *)(param_2 + 0x14)) {
    uVar8 = 0;
    if (uVar5 != 0) {
      pfVar11 = *(float **)(param_1 + 0x18);
      puVar9 = (undefined4 *)(*(int *)(param_2 + 0x18) + 4);
      iVar6 = *(int *)(param_2 + 0x18) - (int)pfVar11;
      do {
        fVar1 = *pfVar11;
        fVar2 = *(float *)(iVar6 + (int)pfVar11);
        in_EAX = CONCAT22((short)((uint)iVar6 >> 0x10),
                          (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                          (ushort)(fVar1 == fVar2) << 0xe);
        if ((fVar1 == fVar2) == 0) goto LAB_0045989e;
        pbVar10 = (byte *)*puVar9;
        pbVar7 = (byte *)pfVar11[1];
        do {
          bVar3 = *pbVar7;
          bVar12 = bVar3 < *pbVar10;
          if (bVar3 != *pbVar10) {
LAB_00459876:
            in_EAX = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
            goto LAB_0045987b;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar7[1];
          bVar12 = bVar3 < pbVar10[1];
          if (bVar3 != pbVar10[1]) goto LAB_00459876;
          pbVar7 = pbVar7 + 2;
          pbVar10 = pbVar10 + 2;
        } while (bVar3 != 0);
        in_EAX = 0;
LAB_0045987b:
        if (in_EAX != 0) goto LAB_0045989e;
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 2;
        pfVar11 = pfVar11 + 2;
      } while (uVar8 < uVar5);
    }
    return CONCAT31((int3)(uVar5 >> 8),1);
  }
LAB_0045989e:
  return in_EAX & 0xffffff00;
}


