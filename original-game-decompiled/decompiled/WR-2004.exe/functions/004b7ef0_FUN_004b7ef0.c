
/* ==== FUN_004b7ef0 @ 004b7ef0 ==== 
 * signature: undefined FUN_004b7ef0(void)
 * body: 004b7ef0-004b8004
 */

void __fastcall FUN_004b7ef0(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  iVar2 = *(int *)(param_1 + 8);
  if ((*(int *)(iVar2 + 0x24) != 0) && (local_c = 0, *(short *)(iVar2 + 8) != 0)) {
    local_10 = 0;
    do {
      local_4 = *(int *)(iVar2 + 0x24);
      uVar1 = (uint)*(ushort *)(param_1 + 0x10);
      if ((uint)*(ushort *)(param_1 + 0x12) < uVar1 + 1) {
        uVar5 = uVar1;
        if (uVar1 < 2) {
          uVar5 = 1;
        }
        uVar3 = uVar1 + uVar5;
        if ((uint)DAT_00631b00 < uVar1 + uVar5) {
          uVar3 = (uint)DAT_00631b00;
        }
        iVar2 = FUN_00479990(uVar3 * 0x10,&local_8);
        if ((iVar2 != 0) && (local_8 != uVar3 * 0x10)) {
          uVar3 = local_8 >> 4;
        }
        FUN_0041bfb0(*(int *)(param_1 + 0xc),
                     (uint)*(ushort *)(param_1 + 0x10) * 0x10 + *(int *)(param_1 + 0xc),iVar2);
        FUN_00479a20(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 4);
        *(int *)(param_1 + 0xc) = iVar2;
        *(short *)(param_1 + 0x12) = (short)uVar3;
      }
      puVar4 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x10) * 0x10 + *(int *)(param_1 + 0xc));
      if (puVar4 != (undefined4 *)0x0) {
        puVar6 = (undefined4 *)(local_10 + local_4);
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
        puVar4[3] = puVar6[3];
      }
      *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1;
      iVar2 = *(int *)(param_1 + 8);
      local_c = local_c + 1;
      local_10 = local_10 + 0x10;
    } while (local_c < (int)(uint)*(ushort *)(iVar2 + 8));
  }
  return;
}


