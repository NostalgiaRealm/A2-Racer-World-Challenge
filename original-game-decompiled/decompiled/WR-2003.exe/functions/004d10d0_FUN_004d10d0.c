
/* ==== FUN_004d10d0 @ 004d10d0 ==== 
 * signature: undefined FUN_004d10d0(void)
 * body: 004d10d0-004d11c0
 */

uint __thiscall FUN_004d10d0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if ((char)param_3 == '\0') {
    uVar1 = 0;
    iVar3 = *(ushort *)(param_1 + 8) - 1;
    if (-1 < iVar3) {
      piVar5 = *(int **)(param_1 + 4);
      do {
        if (*piVar5 == param_2) {
          if (-1 < (int)uVar1) {
            return uVar1 & 0xffffff00;
          }
          break;
        }
        uVar1 = uVar1 + 1;
        piVar5 = piVar5 + 1;
      } while ((int)uVar1 <= iVar3);
    }
  }
  uVar1 = (uint)*(ushort *)(param_1 + 8);
  if ((uint)*(ushort *)(param_1 + 10) < uVar1 + 1) {
    uVar4 = uVar1;
    if (*(ushort *)(param_1 + 8) < 2) {
      uVar4 = 1;
    }
    uVar2 = uVar1 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar1 + uVar4) {
      uVar2 = (uint)DAT_0063fdc4;
    }
    iVar3 = FUN_0047baf0(uVar2 * 4,&param_3);
    if ((iVar3 != 0) && (param_3 != uVar2 * 4)) {
      uVar2 = param_3 >> 2;
    }
    FUN_0054f320(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4,
                 iVar3);
    FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 2);
    *(short *)(param_1 + 10) = (short)uVar2;
    *(int *)(param_1 + 4) = iVar3;
  }
  piVar5 = (int *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 4);
  if (piVar5 != (int *)0x0) {
    *piVar5 = param_2;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}


