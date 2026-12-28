
/* ==== FUN_0054e040 @ 0054e040 ==== 
 * signature: undefined FUN_0054e040(void)
 * body: 0054e040-0054e10a;0054e10c-0054e14c
 */

void __thiscall FUN_0054e040(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  local_4 = param_1;
  iVar2 = FUN_0054dfb0(param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_00423d90(8);
    if (iVar2 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_0054dde0(param_2,1);
    }
    uVar3 = (uint)*(ushort *)(param_1 + 0x18);
    if ((uint)*(ushort *)(param_1 + 0x1a) < uVar3 + 1) {
      uVar5 = uVar3;
      if (*(ushort *)(param_1 + 0x18) < 2) {
        uVar5 = 1;
      }
      uVar4 = uVar3 + uVar5;
      if ((uint)DAT_0063fdc4 < uVar3 + uVar5) {
        uVar4 = (uint)DAT_0063fdc4;
      }
      iVar2 = FUN_0047baf0(uVar4 * 4,&local_4);
      if ((iVar2 != 0) && (local_4 != uVar4 * 4)) {
        uVar4 = local_4 >> 2;
      }
      FUN_0054f320(*(int *)(param_1 + 0x14),
                   *(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4,iVar2);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
      *(short *)(param_1 + 0x1a) = (short)uVar4;
      *(int *)(param_1 + 0x14) = iVar2;
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
    }
    *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
  }
  else if ((float)*(int *)(iVar2 + 4) < *(float *)(param_1 + 0x10)) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    return;
  }
  return;
}


