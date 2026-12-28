
/* ==== FUN_004a6180 @ 004a6180 ==== 
 * signature: undefined FUN_004a6180(void)
 * body: 004a6180-004a6233
 */

undefined4 __thiscall FUN_004a6180(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_4;
  
  iVar5 = 0;
  local_4 = param_1;
  if (0 < param_3) {
    do {
      uVar1 = (uint)*(ushort *)(param_1 + 0xc);
      if ((uint)*(ushort *)(param_1 + 0xe) < uVar1 + 1) {
        uVar4 = uVar1;
        if (uVar1 < 2) {
          uVar4 = 1;
        }
        uVar6 = uVar1 + uVar4;
        if ((uint)DAT_00631b00 < uVar1 + uVar4) {
          uVar6 = (uint)DAT_00631b00;
        }
        iVar2 = FUN_00479990(uVar6,&local_4);
        if ((iVar2 != 0) && (local_4 != uVar6)) {
          uVar6 = local_4;
        }
        FUN_004acdd0(*(int *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xc) + *(int *)(param_1 + 8),
                     iVar2);
        FUN_00479a20(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_1 + 0xe));
        *(int *)(param_1 + 8) = iVar2;
        *(short *)(param_1 + 0xe) = (short)uVar6;
      }
      puVar3 = (undefined1 *)((uint)*(ushort *)(param_1 + 0xc) + *(int *)(param_1 + 8));
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = *(undefined1 *)(param_2 + iVar5);
      }
      *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_3);
  }
  return 1;
}


