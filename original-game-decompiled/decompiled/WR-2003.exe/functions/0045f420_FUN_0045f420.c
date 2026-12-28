
/* ==== FUN_0045f420 @ 0045f420 ==== 
 * signature: undefined FUN_0045f420(void)
 * body: 0045f420-0045f4e6
 */

void __thiscall FUN_0045f420(uint param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  if (param_2 != 0) {
    *(uint *)(param_2 + 8) = param_1;
    uVar2 = (uint)*(ushort *)(param_1 + 0x1c);
    if ((uint)*(ushort *)(param_1 + 0x1e) < uVar2 + 1) {
      uVar5 = uVar2;
      if (*(ushort *)(param_1 + 0x1c) < 2) {
        uVar5 = 1;
      }
      uVar4 = uVar2 + uVar5;
      if ((uint)DAT_0063fdc4 < uVar2 + uVar5) {
        uVar4 = (uint)DAT_0063fdc4;
      }
      local_4 = param_1;
      iVar3 = FUN_0047baf0(uVar4 * 4,&local_4);
      if ((iVar3 != 0) && (local_4 != uVar4 * 4)) {
        uVar4 = local_4 >> 2;
      }
      FUN_0054f320(*(int *)(param_1 + 0x18),
                   *(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4,iVar3);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 2);
      *(short *)(param_1 + 0x1e) = (short)uVar4;
      *(int *)(param_1 + 0x18) = iVar3;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_2;
    }
    *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
  }
  return;
}


