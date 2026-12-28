
/* ==== FUN_004968e0 @ 004968e0 ==== 
 * signature: undefined FUN_004968e0(void)
 * body: 004968e0-00496967
 */

int * __thiscall FUN_004968e0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  uVar1 = *(ushort *)(param_1 + 0x24);
  iVar4 = 0;
  iStack_4 = param_1;
  if (uVar1 != 0) {
    do {
      iVar3 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + iVar4 * 4) + 4) + 6),
                        (char *)(*param_2 + 6));
      if (iVar3 == 0) goto LAB_00496921;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar1);
  }
  iVar4 = -1;
LAB_00496921:
  iStack_4 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x20) + iVar4 * 4))();
  FUN_004b6b50(&iStack_4);
  piVar2 = *(int **)(*(int *)(param_1 + 0x18) + -4 + (uint)*(ushort *)(param_1 + 0x1c) * 4);
  piVar2[0x30] = param_1;
  (**(code **)(*piVar2 + 8))(param_3,param_4);
  return piVar2;
}


