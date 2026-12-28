
/* ==== FUN_0054f2d0 @ 0054f2d0 ==== 
 * signature: undefined FUN_0054f2d0(void)
 * body: 0054f2d0-0054f3bc
 */

void __thiscall FUN_0054f2d0(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint local_4;
  
  local_4 = param_1;
  FUN_0054ef50(param_2);
  iVar2 = FUN_0054ef30();
  if (iVar2 != 0) {
    do {
      uVar3 = (uint)*(ushort *)(param_1 + 0x1c);
      if ((uint)*(ushort *)(param_1 + 0x1e) < uVar3 + 1) {
        uVar5 = uVar3;
        if (*(ushort *)(param_1 + 0x1c) < 2) {
          uVar5 = 1;
        }
        uVar4 = uVar3 + uVar5;
        if ((uint)DAT_00631b00 < uVar3 + uVar5) {
          uVar4 = (uint)DAT_00631b00;
        }
        iVar2 = FUN_00479990(uVar4 * 4,&local_4);
        if ((iVar2 != 0) && (local_4 != uVar4 * 4)) {
          uVar4 = local_4 >> 2;
        }
        FUN_0054fdf0(*(int *)(param_1 + 0x18),
                     *(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4,iVar2);
        FUN_00479a20(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 2);
        *(int *)(param_1 + 0x18) = iVar2;
        *(short *)(param_1 + 0x1e) = (short)uVar4;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
      uVar6 = FUN_0054ef30();
    } while ((uint)((ulonglong)uVar6 >> 0x20) < (uint)uVar6);
  }
  return;
}


