
/* ==== FUN_005b28f0 @ 005b28f0 ==== 
 * signature: undefined FUN_005b28f0(void)
 * body: 005b28f0-005b298c
 */

uint __thiscall FUN_005b28f0(int param_1,int param_2)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  psVar2 = (short *)FUN_00580710(param_2);
  if (((char)psVar2 == '\0') ||
     (psVar2 = (short *)CONCAT22((short)((uint)psVar2 >> 0x10),*(short *)(param_1 + 0x34)),
     *(short *)(param_1 + 0x34) != *(short *)(param_2 + 0x34))) {
    return (uint)psVar2 & 0xffffff00;
  }
  uVar1 = *(ushort *)(param_1 + 0x38);
  if (uVar1 == *(ushort *)(param_2 + 0x38)) {
    uVar3 = 0;
    if (uVar1 != 0) {
      psVar2 = *(short **)(param_1 + 0x3c);
      iVar5 = *(int *)(param_2 + 0x3c) - (int)psVar2;
      do {
        if (*psVar2 != *(short *)(iVar5 + (int)psVar2)) goto LAB_005b2923;
        uVar3 = uVar3 + 1;
        psVar2 = psVar2 + 1;
      } while (uVar3 < uVar1);
    }
    uVar4 = 0;
    uVar3 = (uint)(ushort)(*(short *)(param_1 + 0x34) + uVar1 * 2);
    if (uVar3 != 0) {
      psVar2 = *(short **)(param_1 + 0x40);
      iVar5 = *(int *)(param_2 + 0x40) - (int)psVar2;
      do {
        if (*psVar2 != *(short *)(iVar5 + (int)psVar2)) goto LAB_005b2923;
        uVar4 = uVar4 + 1;
        psVar2 = psVar2 + 1;
      } while (uVar4 < uVar3);
    }
    return CONCAT31((int3)((uint)psVar2 >> 8),1);
  }
LAB_005b2923:
  return (uint)psVar2 & 0xffffff00;
}


