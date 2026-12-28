
/* ==== FUN_0057a5c0 @ 0057a5c0 ==== 
 * signature: undefined FUN_0057a5c0(void)
 * body: 0057a5c0-0057a6f3
 */

int __thiscall FUN_0057a5c0(int param_1,ushort param_2,ushort param_3,uint param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
  bool bVar9;
  uint local_8;
  
  if ((param_4 & 1) != 0) {
    iVar3 = 0xc;
    bVar8 = false;
    iVar2 = 0;
    bVar9 = true;
    pbVar6 = (byte *)(*(int *)(param_1 + 0x1c) + (uint)param_2 * 0xc);
    pbVar7 = (byte *)(*(int *)(param_1 + 0x1c) + (uint)param_3 * 0xc);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar8 = *pbVar6 < *pbVar7;
      bVar9 = *pbVar6 == *pbVar7;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar9);
    if (!bVar9) {
      iVar2 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    if (iVar2 != 0) {
      return iVar2;
    }
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if ((iVar2 != 0) && ((param_4 & 2) != 0)) {
    iVar4 = 0xc;
    bVar8 = false;
    iVar3 = 0;
    bVar9 = true;
    pbVar6 = (byte *)(iVar2 + (uint)param_2 * 0xc);
    pbVar7 = (byte *)(iVar2 + (uint)param_3 * 0xc);
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pbVar6 < *pbVar7;
      bVar9 = *pbVar6 == *pbVar7;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar9);
    if (!bVar9) {
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if ((iVar2 != 0) && ((param_4 & 4) != 0)) {
    iVar4 = 0x10;
    bVar8 = false;
    iVar3 = 0;
    bVar9 = true;
    pbVar6 = (byte *)((uint)param_2 * 0x10 + iVar2);
    pbVar7 = (byte *)((uint)param_3 * 0x10 + iVar2);
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      bVar8 = *pbVar6 < *pbVar7;
      bVar9 = *pbVar6 == *pbVar7;
      pbVar6 = pbVar6 + 1;
      pbVar7 = pbVar7 + 1;
    } while (bVar9);
    if (!bVar9) {
      iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
    }
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  iVar2 = *(int *)(param_1 + 0x28);
  if ((iVar2 != 0) && ((param_4 & 8) != 0)) {
    uVar5 = 0;
    local_8 = (uint)*(ushort *)(param_1 + 8);
    uVar1 = 0;
    if (*(ushort *)(param_1 + 10) != 0) {
      do {
        iVar4 = 8;
        bVar8 = false;
        iVar3 = 0;
        bVar9 = true;
        pbVar6 = (byte *)(iVar2 + ((uVar5 & 0xffff) + (uint)param_2) * 8);
        pbVar7 = (byte *)(iVar2 + ((uVar5 & 0xffff) + (uint)param_3) * 8);
        do {
          if (iVar4 == 0) break;
          iVar4 = iVar4 + -1;
          bVar8 = *pbVar6 < *pbVar7;
          bVar9 = *pbVar6 == *pbVar7;
          pbVar6 = pbVar6 + 1;
          pbVar7 = pbVar7 + 1;
        } while (bVar9);
        if (!bVar9) {
          iVar3 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        }
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar5 = uVar5 + local_8;
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(ushort *)(param_1 + 10));
    }
  }
  return 0;
}


