
/* ==== FUN_004c7d90 @ 004c7d90 ==== 
 * signature: undefined FUN_004c7d90(void)
 * body: 004c7d90-004c7ec1
 */

void __thiscall FUN_004c7d90(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_0049e830(1);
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
  FUN_004c6d20(*(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x24),
               *(undefined4 *)(iVar2 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x3c),
               *(int *)(iVar1 + 0x108) + 0xc);
  FUN_004c5ed0(0);
  *(undefined2 *)(*(int *)(iVar1 + 0xec) + 0x2e) = 0xffff;
  (**(code **)(**(int **)(param_1 + 0x8c) + 0x60))(0xbf800000,1);
  *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x88) + 0xec) + 0x2e) = 0xffff;
  *(undefined1 *)(*(int *)(param_1 + 0x50) + 0x34) = 1;
  *(undefined4 *)(param_1 + 0xcc) = 0x40400000;
  *(undefined4 *)(param_1 + 0xd0) = 0x40800000;
  *(undefined4 *)(param_1 + 0xb4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0xb8) = 0xbf800000;
  FUN_0049e9f0();
  FUN_0049d430(param_1);
  return;
}


