
/* ==== FUN_004b3260 @ 004b3260 ==== 
 * signature: undefined FUN_004b3260(void)
 * body: 004b3260-004b3336
 */

void __thiscall FUN_004b3260(uint param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint local_4;
  
  iVar3 = 0;
  if (*(ushort *)(param_1 + 0x18) != 0) {
    piVar5 = *(int **)(param_1 + 0x14);
    do {
      if (*piVar5 == param_2) {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  uVar1 = (uint)*(ushort *)(param_1 + 0x18);
  if ((uint)*(ushort *)(param_1 + 0x1a) < uVar1 + 1) {
    uVar4 = uVar1;
    if (*(ushort *)(param_1 + 0x18) < 2) {
      uVar4 = 1;
    }
    uVar2 = uVar1 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar1 + uVar4) {
      uVar2 = (uint)DAT_0063fdc4;
    }
    local_4 = param_1;
    iVar3 = FUN_0047baf0(uVar2 * 4,&local_4);
    if ((iVar3 != 0) && (local_4 != uVar2 * 4)) {
      uVar2 = local_4 >> 2;
    }
    FUN_0054f320(*(int *)(param_1 + 0x14),
                 *(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4,iVar3);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
    *(short *)(param_1 + 0x1a) = (short)uVar2;
    *(int *)(param_1 + 0x14) = iVar3;
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4);
  if (piVar5 != (int *)0x0) {
    *piVar5 = param_2;
  }
  *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
  return;
}


