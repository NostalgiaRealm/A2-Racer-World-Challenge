
/* ==== FUN_00504480 @ 00504480 ==== 
 * signature: undefined FUN_00504480(void)
 * body: 00504480-0050452f
 */

void __thiscall FUN_00504480(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
    uVar5 = uVar2;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar5 = 1;
    }
    uVar4 = uVar2 + uVar5;
    if ((uint)DAT_0063fdc4 < uVar2 + uVar5) {
      uVar4 = (uint)DAT_0063fdc4;
    }
    local_4 = param_1;
    iVar3 = FUN_0047baf0((int *)(uVar4 * 4),&local_4);
    if ((iVar3 != 0) && (local_4 != (int *)(uVar4 * 4))) {
      uVar4 = (uint)local_4 >> 2;
    }
    FUN_0054f320(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 4,iVar3);
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *param_1 = iVar3;
    *(short *)((int)param_1 + 6) = (short)uVar4;
  }
  puVar1 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


