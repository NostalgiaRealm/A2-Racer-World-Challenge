
/* ==== FUN_004acb20 @ 004acb20 ==== 
 * signature: undefined FUN_004acb20(void)
 * body: 004acb20-004acbe1
 */

undefined4 FUN_004acb20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_4 [4];
  
  FUN_00475d20(s_Corona_0063423c);
  if (*(ushort *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar4 = 0;
    iVar6 = *(ushort *)(param_1 + 0x18) - 1;
    while( true ) {
      iVar5 = (iVar6 + iVar4) / 2;
      iVar3 = (**(code **)(param_1 + 0x20))
                        (*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4),local_4);
      if (iVar3 == 0) break;
      if ((uint)(-1 < iVar3) * 2 + -1 == (uint)(iVar1 != 0) * 2 + -1) {
        iVar4 = iVar5 + 1;
      }
      else {
        iVar6 = iVar5 + -1;
      }
      if (iVar6 < iVar4) {
        FUN_00475e70();
        return 0;
      }
    }
    if (-1 < iVar5) {
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
      FUN_00475e70();
      return uVar2;
    }
  }
  FUN_00475e70();
  return 0;
}


