
/* ==== FUN_0042abd0 @ 0042abd0 ==== 
 * signature: undefined FUN_0042abd0(void)
 * body: 0042abd0-0042ac5b
 */

void __fastcall FUN_0042abd0(int param_1)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  uVar2 = *(ushort *)(param_1 + 0x1e);
  iVar1 = 0;
  while (iVar6 = iVar1, iVar1 = iVar6 + 1, iVar1 < (int)(uint)uVar2) {
    iVar4 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x20) + 4 + iVar6 * 4) + 0x14)
            )();
    iVar5 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x20) + iVar6 * 4) + 0x14))();
    if (iVar4 < iVar5) {
      iVar5 = *(int *)(param_1 + 0x20);
      uVar3 = *(undefined4 *)(iVar5 + iVar6 * 4);
      *(undefined4 *)(iVar5 + iVar6 * 4) = *(undefined4 *)(iVar5 + 4 + iVar6 * 4);
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 4 + iVar6 * 4) = uVar3;
      while ((0 < iVar6 &&
             (iVar5 = (**(code **)(*(int *)**(undefined4 **)
                                             (*(int *)(param_1 + 0x20) + -4 + iVar6 * 4) + 0x14))(),
             iVar4 < iVar5))) {
        iVar5 = *(int *)(param_1 + 0x20);
        uVar3 = *(undefined4 *)(iVar5 + -4 + iVar6 * 4);
        *(undefined4 *)(iVar5 + -4 + iVar6 * 4) = *(undefined4 *)(iVar5 + iVar6 * 4);
        *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar6 * 4) = uVar3;
        iVar6 = iVar6 + -1;
      }
    }
  }
  return;
}


