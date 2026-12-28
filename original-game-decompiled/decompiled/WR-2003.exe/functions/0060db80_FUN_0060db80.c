
/* ==== FUN_0060db80 @ 0060db80 ==== 
 * signature: undefined FUN_0060db80(void)
 * body: 0060db80-0060dcb4
 */

int __thiscall FUN_0060db80(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  if (*(ushort *)(param_1 + 0x50) != 0) {
    piVar5 = *(int **)(param_1 + 0x4c);
    do {
      if ((*piVar5 != 0) && (*(int *)(*piVar5 + 8) == 0)) {
        return (*(int **)(param_1 + 0x4c))[iVar4];
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x50));
  }
  iVar4 = FUN_00423d90(0xf8);
  if (iVar4 != 0) {
    param_3 = FUN_0060bc30(0x80,0x80,param_2,param_3);
    if (param_3 != 0) {
      uVar1 = (uint)*(ushort *)(param_1 + 0x50);
      if ((uint)*(ushort *)(param_1 + 0x52) < uVar1 + 1) {
        uVar3 = uVar1;
        if (*(ushort *)(param_1 + 0x50) < 2) {
          uVar3 = 1;
        }
        uVar2 = uVar1 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar1 + uVar3) {
          uVar2 = (uint)DAT_0063fdc4;
        }
        iVar4 = FUN_0047baf0(uVar2 * 4,&param_2);
        if ((iVar4 != 0) && (param_2 != uVar2 * 4)) {
          uVar2 = param_2 >> 2;
        }
        FUN_0054f320(*(int *)(param_1 + 0x4c),
                     *(int *)(param_1 + 0x4c) + (uint)*(ushort *)(param_1 + 0x50) * 4,iVar4);
        FUN_0047bb80(*(undefined4 *)(param_1 + 0x4c),(uint)*(ushort *)(param_1 + 0x52) << 2);
        *(int *)(param_1 + 0x4c) = iVar4;
        *(short *)(param_1 + 0x52) = (short)uVar2;
      }
      piVar5 = (int *)(*(int *)(param_1 + 0x4c) + (uint)*(ushort *)(param_1 + 0x50) * 4);
      if (piVar5 != (int *)0x0) {
        *piVar5 = param_3;
      }
      *(short *)(param_1 + 0x50) = *(short *)(param_1 + 0x50) + 1;
    }
    return param_3;
  }
  return 0;
}


