
/* ==== FUN_005b5650 @ 005b5650 ==== 
 * signature: undefined FUN_005b5650(void)
 * body: 005b5650-005b56ea
 */

int __fastcall FUN_005b5650(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 8;
  *(undefined4 *)(param_1 + 0x18) = 2;
  uVar1 = DAT_00643764;
  uVar4 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
  bVar2 = (byte)DAT_00643768;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(uint *)(param_1 + 0x30) = uVar4 | 1 << (bVar2 & 0x1f) & uVar1;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  puVar5 = (undefined4 *)(param_1 + 0x50);
  for (iVar3 = 0x19; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(param_1 + 0x50) = 100;
  *(undefined4 *)(param_1 + 0xb4) = 0x1000000;
  *(undefined4 *)(param_1 + 0xb8) = 1;
  return param_1;
}


