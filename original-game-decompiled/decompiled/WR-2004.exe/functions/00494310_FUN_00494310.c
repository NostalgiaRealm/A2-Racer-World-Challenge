
/* ==== FUN_00494310 @ 00494310 ==== 
 * signature: undefined FUN_00494310(void)
 * body: 00494310-00494380
 */

void __thiscall FUN_00494310(int param_1,int *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iStack_4;
  
  uVar1 = *(ushort *)(param_1 + 0x24);
  iVar3 = 0;
  iStack_4 = param_1;
  if (uVar1 != 0) {
    do {
      iVar2 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0x20) + iVar3 * 4) + 4) + 6),
                        (char *)(*param_2 + 6));
      if (iVar2 == 0) goto LAB_0049434f;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  iVar3 = -1;
LAB_0049434f:
  iStack_4 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x20) + iVar3 * 4))();
  FUN_00495670(&iStack_4);
  *(int *)(*(int *)(*(int *)(param_1 + 0x18) + -4 + (uint)*(ushort *)(param_1 + 0x1c) * 4) + 0xc0) =
       param_1;
  return;
}


