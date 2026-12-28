
/* ==== FUN_00435640 @ 00435640 ==== 
 * signature: undefined FUN_00435640(void)
 * body: 00435640-00435740
 */

void __fastcall FUN_00435640(byte *param_1)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 local_d8 [82];
  undefined2 local_86;
  uint local_84;
  
  psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + 1;
  uVar4 = (uint)*(ushort *)(param_1 + 0x6e);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    puVar3 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x70) + uVar4 * 4) + 0x28);
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      iVar6 = (int)*(short *)(puVar3 + 3) + (int)puVar3;
      *(undefined1 *)(*(int *)(*(short *)(puVar3 + 3) + 0x70 + (int)puVar3) + 0x44) = 1;
      pbVar7 = *(byte **)(*(int *)(iVar6 + 0x10) + 0x98);
      if (pbVar7 == param_1) {
        pbVar7 = *(byte **)(*(int *)(iVar6 + 0x24) + 0x98);
      }
      puVar3 = puVar2;
      if ((*pbVar7 & 0xc) == 0) {
        uVar5 = (uint)*(ushort *)(pbVar7 + 0x6e);
        while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
          FUN_00433390();
        }
        FUN_0043c6e0();
        local_84 = (local_84 >> 8 & 0xfffffc) << 8;
        local_86 = 0;
        FUN_0043a230(local_d8);
        FUN_0043f1b0();
      }
      else {
        FUN_0043e1d0();
        thunk_FUN_00479b20(iVar6);
      }
    }
  }
  psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423740();
  return;
}


