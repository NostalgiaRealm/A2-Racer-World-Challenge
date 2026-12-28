
/* ==== FUN_0045f4f0 @ 0045f4f0 ==== 
 * signature: undefined FUN_0045f4f0(void)
 * body: 0045f4f0-0045f59d
 */

void __fastcall FUN_0045f4f0(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xc))();
    if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x24))(1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(short *)(param_1 + 0x1c) != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x24) = *puVar2;
    FUN_00476a90(puVar2 + 1,puVar2 + *(ushort *)(param_1 + 0x1c),puVar2);
    *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + -1;
    (**(code **)(**(int **)(param_1 + 0x24) + 8))();
    iVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
    *(int *)(param_1 + 0x20) = iVar3;
    if (iVar3 != 0) {
      uVar1 = *(undefined4 *)(iVar3 + 0x24);
      *(undefined1 *)(iVar3 + 0xd) = 0;
      *(undefined4 *)(iVar3 + 0x20) = uVar1;
      *(undefined4 *)(param_1 + 0x28) = uVar1;
      if (*(int *)(param_1 + 8) != 0) {
        FUN_0056bf90(uVar1,1);
      }
    }
  }
  return;
}


