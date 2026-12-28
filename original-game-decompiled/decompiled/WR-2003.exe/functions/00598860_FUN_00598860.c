
/* ==== FUN_00598860 @ 00598860 ==== 
 * signature: undefined FUN_00598860(void)
 * body: 00598860-00598a0b
 */

uint __thiscall FUN_00598860(uint param_1,int param_2)

{
  ushort uVar1;
  uint3 uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  
  if (*(short *)(param_1 + 0x1c) != *(short *)(param_2 + 0x1c)) {
    return param_1 & 0xffffff00;
  }
  uVar2 = (uint3)(param_1 >> 8);
  if (*(ushort *)(param_1 + 0x1e) != *(ushort *)(param_2 + 0x1e)) {
    return (uint)uVar2 << 8;
  }
  if (*(ushort *)(param_1 + 0x20) != *(ushort *)(param_2 + 0x20)) {
    return (uint)uVar2 << 8;
  }
  if (*(short *)(param_1 + 0x22) != *(short *)(param_2 + 0x22)) {
    return (uint)uVar2 << 8;
  }
  if (*(ushort *)(param_1 + 0x24) != *(ushort *)(param_2 + 0x24)) {
    return (uint)uVar2 << 8;
  }
  iVar3 = (uint)*(ushort *)(param_1 + 0x20) << 1;
  bVar9 = true;
  pcVar7 = *(char **)(param_1 + 4);
  pcVar8 = *(char **)(param_2 + 4);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (!bVar9) {
    return (uint)uVar2 << 8;
  }
  iVar3 = (uint)*(ushort *)(param_1 + 0x1c) * 2;
  bVar9 = true;
  pcVar7 = *(char **)(param_1 + 0xc);
  pcVar8 = *(char **)(param_2 + 0xc);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (!bVar9) {
    return (uint)uVar2 << 8;
  }
  iVar5 = (uint)*(ushort *)(param_1 + 0x24) * (uint)*(ushort *)(param_1 + 0x1c);
  iVar3 = iVar5 * 4;
  bVar9 = true;
  pcVar7 = *(char **)(param_1 + 8);
  pcVar8 = *(char **)(param_2 + 8);
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    bVar9 = *pcVar7 == *pcVar8;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  } while (bVar9);
  if (!bVar9) {
    return (uint)uVar2 << 8;
  }
  uVar1 = *(ushort *)(param_1 + 0x22);
  if (uVar1 == 0) {
    iVar3 = (uint)*(ushort *)(param_1 + 0x1e) * 6;
    bVar9 = true;
    pcVar7 = *(char **)(param_1 + 0x14);
    pcVar8 = *(char **)(param_2 + 0x14);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (!bVar9) {
      return (uint)uVar2 << 8;
    }
  }
  else {
    uVar6 = (uint)uVar1;
    iVar3 = uVar6 * 2;
    bVar9 = true;
    pcVar7 = *(char **)(param_1 + 0x18);
    pcVar8 = *(char **)(param_2 + 0x18);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (!bVar9) {
      return (uint)uVar2 << 8;
    }
    iVar3 = 0;
    if (uVar1 != 0) {
      puVar4 = *(ushort **)(param_1 + 0x18);
      do {
        uVar1 = *puVar4;
        puVar4 = puVar4 + 1;
        iVar3 = iVar3 + (uint)uVar1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar3 = iVar3 * 2;
    bVar9 = true;
    pcVar7 = *(char **)(param_1 + 0x14);
    pcVar8 = *(char **)(param_2 + 0x14);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (!bVar9) {
      return (uint)uVar2 << 8;
    }
  }
  pcVar7 = *(char **)(param_1 + 0x10);
  if ((pcVar7 == (char *)0x0) != (*(char **)(param_2 + 0x10) == (char *)0x0)) {
    return (uint)pcVar7 & 0xffffff00;
  }
  if (pcVar7 != (char *)0x0) {
    bVar9 = true;
    pcVar8 = *(char **)(param_2 + 0x10);
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      bVar9 = *pcVar7 == *pcVar8;
      pcVar7 = pcVar7 + 1;
      pcVar8 = pcVar8 + 1;
    } while (bVar9);
    if (!bVar9) {
      return 0;
    }
  }
  return 1;
}


