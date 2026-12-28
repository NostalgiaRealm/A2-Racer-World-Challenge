
/* ==== FUN_004b4b70 @ 004b4b70 ==== 
 * signature: undefined FUN_004b4b70(void)
 * body: 004b4b70-004b4c8e
 */

void __thiscall FUN_004b4b70(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uStack_24;
  int iStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  
  iVar2 = param_2;
  iStack_10 = param_2;
  puStack_14 = (undefined4 *)0x4b4b7f;
  FUN_00567ea0();
  iStack_10 = 4;
  puStack_14 = &param_2;
  param_2 = 100;
  uStack_18 = 0x4b4b96;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  uStack_18 = 4;
  puStack_1c = &stack0xfffffffc;
  iStack_20 = 0x4b4bb0;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  iStack_20 = (uint)*(ushort *)(param_1 + 0xe8) * 0xc;
  uStack_24 = *(uint *)(param_1 + 0xe4);
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  puStack_14 = (undefined4 *)(uint)*(ushort *)(param_1 + 0xf0);
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&puStack_14,4);
  uVar3 = 0;
  if (*(short *)(param_1 + 0xf0) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xec) + uVar3 * 4);
      puStack_1c = (undefined1 *)(uint)*(ushort *)(iVar1 + 0xc);
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&puStack_1c,4);
      if (uStack_24 != 0) {
        (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(*(undefined4 *)(iVar1 + 8),uStack_24 << 2);
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0xf4) + uVar3 * 4);
      uStack_24 = (uint)*(ushort *)(iVar1 + 0xc);
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&uStack_24,4);
      if (puStack_1c != (undefined1 *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))
                  (*(undefined4 *)(iVar1 + 8),(int)puStack_1c << 2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(ushort *)(param_1 + 0xf0));
  }
  puStack_1c = (undefined1 *)0x64;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&puStack_1c,4);
  return;
}


