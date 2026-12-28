
/* ==== FUN_00436530 @ 00436530 ==== 
 * signature: undefined FUN_00436530(void)
 * body: 00436530-0043663d
 */

void __fastcall FUN_00436530(byte *param_1)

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
      *(uint *)(*(int *)(iVar6 + 0x70) + 0x44) =
           *(uint *)(*(int *)(iVar6 + 0x70) + 0x44) & 0xffffff01 | 1;
      pbVar7 = *(byte **)(*(int *)(iVar6 + 0x10) + 0x98);
      if (pbVar7 == param_1) {
        pbVar7 = *(byte **)(*(int *)(iVar6 + 0x24) + 0x98);
      }
      puVar3 = puVar2;
      if ((*pbVar7 & 0xc) == 0) {
        uVar5 = (uint)*(ushort *)(pbVar7 + 0x6e);
        while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
          FUN_00434240();
        }
        FUN_0043da00();
        local_84 = local_84 & 0xfffffc00;
        local_86 = 0;
        FUN_0043b450(local_d8);
        FUN_004406b0();
      }
      else if (iVar6 != 0) {
        FUN_0043f5b0();
        FUN_00423dd0(iVar6);
      }
    }
  }
  psVar1 = (short *)(*(int *)(*(int *)(param_1 + 0xc) + 0xa4) + 0x10);
  *psVar1 = *psVar1 + -1;
  FUN_00423ef0();
  return;
}


