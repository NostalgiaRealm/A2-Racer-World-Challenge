
/* ==== FUN_00471b40 @ 00471b40 ==== 
 * signature: undefined FUN_00471b40(void)
 * body: 00471b40-00471c0c
 */

void __thiscall FUN_00471b40(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x19c);
  if ((uint)*(ushort *)(param_1 + 0x19e) < uVar2 + 1) {
    uVar5 = uVar2;
    if (uVar2 < 2) {
      uVar5 = 1;
    }
    uVar4 = uVar2 + uVar5;
    if ((uint)DAT_00631b00 < uVar2 + uVar5) {
      uVar4 = (uint)DAT_00631b00;
    }
    local_4 = param_1;
    iVar3 = FUN_00479990(uVar4 * 4,&local_4);
    if ((iVar3 != 0) && (local_4 != uVar4 * 4)) {
      uVar4 = local_4 >> 2;
    }
    FUN_004796b0(*(int *)(param_1 + 0x198),
                 *(int *)(param_1 + 0x198) + (uint)*(ushort *)(param_1 + 0x19c) * 4,iVar3);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x198),(uint)*(ushort *)(param_1 + 0x19e) << 2);
    *(int *)(param_1 + 0x198) = iVar3;
    *(short *)(param_1 + 0x19e) = (short)uVar4;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x198) + (uint)*(ushort *)(param_1 + 0x19c) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *(short *)(param_1 + 0x19c) = *(short *)(param_1 + 0x19c) + 1;
  return;
}


