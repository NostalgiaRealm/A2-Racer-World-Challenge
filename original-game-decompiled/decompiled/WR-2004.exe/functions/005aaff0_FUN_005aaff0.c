
/* ==== FUN_005aaff0 @ 005aaff0 ==== 
 * signature: undefined FUN_005aaff0(void)
 * body: 005aaff0-005ab08a
 */

uint __thiscall FUN_005aaff0(int param_1,int param_2)

{
  ushort uVar1;
  short *psVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EDI;
  
  psVar2 = (short *)FUN_0057aca0(param_2);
  if (((char)psVar2 == '\0') ||
     (psVar2 = (short *)CONCAT22((short)((uint)psVar2 >> 0x10),*(short *)(param_1 + 0x34)),
     *(short *)(param_1 + 0x34) != *(short *)(param_2 + 0x34))) {
    return (uint)psVar2 & 0xffffff00;
  }
  uVar1 = *(ushort *)(param_1 + 0x38);
  if (uVar1 == *(ushort *)(param_2 + 0x38)) {
    if (uVar1 != 0) {
      psVar2 = *(short **)(param_1 + 0x3c);
      iVar5 = *(int *)(param_2 + 0x3c) - (int)psVar2;
      uVar3 = 0;
      do {
        if (*psVar2 != *(short *)(iVar5 + (int)psVar2)) goto LAB_005ab021;
        uVar3 = uVar3 + 1;
        psVar2 = psVar2 + 1;
      } while (uVar3 < uVar1);
    }
    uVar3 = 0;
    psVar2 = (short *)((uint)*(ushort *)(param_1 + 0x34) +
                      CONCAT22((short)((uint)unaff_EDI >> 0x10),uVar1) * 2);
    uVar4 = (uint)psVar2 & 0xffff;
    if (uVar4 != 0) {
      psVar2 = *(short **)(param_1 + 0x40);
      iVar5 = *(int *)(param_2 + 0x40) - (int)psVar2;
      do {
        if (*psVar2 != *(short *)(iVar5 + (int)psVar2)) goto LAB_005ab021;
        uVar3 = uVar3 + 1;
        psVar2 = psVar2 + 1;
      } while (uVar3 < uVar4);
    }
    return CONCAT31((int3)((uint)psVar2 >> 8),1);
  }
LAB_005ab021:
  return (uint)psVar2 & 0xffffff00;
}


