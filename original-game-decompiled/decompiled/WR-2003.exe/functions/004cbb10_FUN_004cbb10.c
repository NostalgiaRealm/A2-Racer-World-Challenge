
/* ==== FUN_004cbb10 @ 004cbb10 ==== 
 * signature: undefined FUN_004cbb10(void)
 * body: 004cbb10-004cbc41
 */

void __thiscall FUN_004cbb10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_004a0b50(1);
  iVar1 = *(int *)(param_1 + 0x8c);
  *(undefined4 *)(iVar1 + 0x50) = *param_2;
  *(undefined4 *)(iVar1 + 0x54) = param_2[1];
  *(undefined4 *)(iVar1 + 0x58) = param_2[2];
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x98) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xa0) = 1;
  *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa4) = 0x3ccccccd;
  *(undefined4 *)(param_1 + 0xa8) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
  *(undefined1 *)(param_1 + 0xb0) = 1;
  iVar1 = *(int *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x90) = 0;
  iVar2 = *(int *)(iVar1 + 0xec);
  FUN_004caa30(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x3c),
               *(int *)(iVar1 + 0x108) + 0xc);
  FUN_004c9b90(0);
  *(undefined2 *)(*(int *)(iVar1 + 0xec) + 0x2e) = 0xffff;
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x60))(0xbf800000,1);
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x2e) = 0xffff;
  *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x34) = 1;
  *(undefined4 *)(param_1 + 0xcc) = 0x40400000;
  *(undefined4 *)(param_1 + 0xd0) = 0x40800000;
  *(undefined4 *)(param_1 + 0xb4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xb8) = 0xbf800000;
  FUN_004a0d20();
  FUN_0049faf0(param_1);
  return;
}


