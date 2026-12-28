
/* ==== FUN_00512720 @ 00512720 ==== 
 * signature: undefined FUN_00512720(void)
 * body: 00512720-005127fa
 */

uint __thiscall FUN_00512720(int param_1,undefined1 *param_2,uint *param_3)

{
  uint uVar1;
  bool bVar2;
  
  bVar2 = (*(byte *)(param_1 + 0x34) & 1) != 0;
  if (bVar2) {
    *param_2 = *(undefined1 *)(param_1 + 0x14);
    *param_3 = *param_3 | 1;
  }
  uVar1 = (uint)bVar2;
  if ((*(byte *)(param_1 + 0x34) & 2) != 0) {
    param_2[1] = *(undefined1 *)(param_1 + 0x15);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 2;
  }
  if ((*(byte *)(param_1 + 0x34) & 4) != 0) {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 0x1c);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 4;
  }
  if ((*(byte *)(param_1 + 0x34) & 8) != 0) {
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x20);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 8;
  }
  if ((*(byte *)(param_1 + 0x34) & 0x10) != 0) {
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x24);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 0x10;
  }
  if ((*(byte *)(param_1 + 0x34) & 0x20) != 0) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x28);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 0x20;
  }
  if ((*(byte *)(param_1 + 0x34) & 0x40) != 0) {
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x2c);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 0x40;
  }
  if ((*(byte *)(param_1 + 0x34) & 0x80) != 0) {
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x30);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 0x80;
  }
  if ((*(uint *)(param_1 + 0x34) & 0x100) != 0) {
    param_2[2] = *(undefined1 *)(param_1 + 0x16);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 0x100;
  }
  if ((*(uint *)(param_1 + 0x34) & 0x200) != 0) {
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x18);
    uVar1 = uVar1 + 1;
    *param_3 = *param_3 | 0x200;
  }
  return uVar1;
}


