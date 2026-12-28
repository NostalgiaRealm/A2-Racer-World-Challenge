
/* ==== FUN_00496860 @ 00496860 ==== 
 * signature: undefined FUN_00496860(void)
 * body: 00496860-004968d4
 */

void __thiscall FUN_00496860(int param_1,int *param_2)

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
      if (iVar2 == 0) goto LAB_004968a1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)uVar1);
  }
  iVar3 = -1;
LAB_004968a1:
  iStack_4 = (**(code **)**(undefined4 **)(*(int *)(param_1 + 0x20) + iVar3 * 4))();
  FUN_004b6b50(&iStack_4);
  *(int *)(*(int *)(*(int *)(param_1 + 0x18) + -4 + (uint)*(ushort *)(param_1 + 0x1c) * 4) + 0xc0) =
       param_1;
  return;
}


