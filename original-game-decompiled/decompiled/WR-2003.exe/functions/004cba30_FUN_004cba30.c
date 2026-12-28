
/* ==== FUN_004cba30 @ 004cba30 ==== 
 * signature: undefined FUN_004cba30(void)
 * body: 004cba30-004cbb07
 */

void __fastcall FUN_004cba30(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint local_8;
  int local_4;
  
  if (*(char *)(param_1 + 0xbc) == '\0') {
    local_4 = param_1;
    FUN_004a0b50(0);
    iVar1 = *(int *)(param_1 + 0x50);
    piVar6 = (int *)(iVar1 + 0x40);
    uVar2 = (uint)*(ushort *)(iVar1 + 0x44);
    if ((uint)*(ushort *)(iVar1 + 0x46) < uVar2 + 1) {
      uVar5 = uVar2;
      if (*(ushort *)(iVar1 + 0x44) < 2) {
        uVar5 = 1;
      }
      uVar4 = uVar2 + uVar5;
      if ((uint)DAT_0063fdc4 < uVar2 + uVar5) {
        uVar4 = (uint)DAT_0063fdc4;
      }
      iVar3 = FUN_0047baf0(uVar4 * 4,&local_8);
      if ((iVar3 != 0) && (local_8 != uVar4 * 4)) {
        uVar4 = local_8 >> 2;
      }
      FUN_0054f320(*piVar6,*piVar6 + (uint)*(ushort *)(iVar1 + 0x44) * 4,iVar3);
      FUN_0047bb80(*piVar6,(uint)*(ushort *)(iVar1 + 0x46) << 2);
      *(short *)(iVar1 + 0x46) = (short)uVar4;
      *piVar6 = iVar3;
      param_1 = local_4;
    }
    piVar6 = (int *)(*piVar6 + (uint)*(ushort *)(iVar1 + 0x44) * 4);
    if (piVar6 != (int *)0x0) {
      *piVar6 = param_1;
    }
    *(short *)(iVar1 + 0x44) = *(short *)(iVar1 + 0x44) + 1;
    *(undefined1 *)(param_1 + 0xbc) = 1;
  }
  return;
}


