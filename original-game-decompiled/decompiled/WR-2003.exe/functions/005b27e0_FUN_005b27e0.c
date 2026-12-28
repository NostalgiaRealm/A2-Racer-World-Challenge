
/* ==== FUN_005b27e0 @ 005b27e0 ==== 
 * signature: undefined FUN_005b27e0(void)
 * body: 005b27e0-005b286c
 */

void __thiscall FUN_005b27e0(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00580110(param_2);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x34,2);
  puVar1 = (ushort *)(param_1 + 0x38);
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(puVar1,2);
  if (*puVar1 != 0) {
    uVar3 = FUN_00423d90((uint)*puVar1 << 1);
    *(undefined4 *)(param_1 + 0x3c) = uVar3;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,(uint)*puVar1 * 2);
    iVar2 = (uint)(ushort)(*puVar1 * 2 + *(short *)(param_1 + 0x34)) * 2;
    uVar3 = FUN_00423d90(iVar2);
    *(undefined4 *)(param_1 + 0x40) = uVar3;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(uVar3,iVar2);
  }
  return;
}


