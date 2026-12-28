
/* ==== FUN_005a8950 @ 005a8950 ==== 
 * signature: undefined FUN_005a8950(void)
 * body: 005a8950-005a89f7
 */

void __thiscall FUN_005a8950(int param_1,uint param_2)

{
  int iVar1;
  ushort uVar2;
  uint uStack_14;
  
  uStack_14 = param_2;
  FUN_0057aa20();
  uStack_14 = 2;
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(param_1 + 0x34);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((int *)(param_1 + 0x38),4);
  iVar1 = *(int *)(param_1 + 0x38);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(*(undefined4 *)(param_1 + 0x3c),iVar1 * 2);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))((short *)(param_1 + 0x44),2);
  uVar2 = 0;
  if (*(short *)(param_1 + 0x44) != 0) {
    do {
      uStack_14 = (uint)*(ushort *)((uint)uVar2 * 8 + *(int *)(param_1 + 0x40));
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_14,2);
      if ((short)uStack_14 != 0) {
        (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))
                  (*(undefined4 *)((uint)uVar2 * 8 + 4 + *(int *)(param_1 + 0x40)),
                   (uStack_14 & 0xffff) << 1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(ushort *)(param_1 + 0x44));
  }
  return;
}


