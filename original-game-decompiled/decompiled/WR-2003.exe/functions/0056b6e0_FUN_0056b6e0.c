
/* ==== FUN_0056b6e0 @ 0056b6e0 ==== 
 * signature: undefined FUN_0056b6e0(void)
 * body: 0056b6e0-0056b7cc
 */

void __thiscall FUN_0056b6e0(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 auStack_10 [4];
  
  iVar1 = param_2;
  iStack_20 = param_2;
  puStack_24 = (undefined4 *)0x56b6f2;
  FUN_0056d1c0();
  if (*(uint *)(iVar1 + 4) < 0x4010000) {
    iStack_20 = 4;
    puStack_24 = &param_2;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
    iVar2 = 0;
    if (0 < param_2) {
      do {
        iStack_20 = 4;
        puStack_24 = auStack_10;
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
  }
  iStack_20 = 4;
  puStack_24 = (undefined4 *)(param_1 + 0x100);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(undefined4 *)(param_1 + 0x10c) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x104) = unaff_EDI;
  *(undefined4 *)(param_1 + 0x108) = unaff_ESI;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffe4,0xc);
  *(undefined4 *)(param_1 + 0x118) = unaff_EDI;
  *(undefined4 **)(param_1 + 0x110) = puStack_24;
  *(int *)(param_1 + 0x114) = iStack_20;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&puStack_24,0xc);
  *(undefined1 **)(param_1 + 0x11c) = &stack0xffffffec;
  *(undefined4 *)(param_1 + 0x120) = 0xc;
  *(undefined4 **)(param_1 + 0x124) = puStack_24;
  return;
}


