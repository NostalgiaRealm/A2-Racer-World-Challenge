
/* ==== FUN_00494420 @ 00494420 ==== 
 * signature: undefined FUN_00494420(void)
 * body: 00494420-004944b6
 */

undefined4 __thiscall FUN_00494420(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 0x58) != 0) {
    iVar1 = *(int *)(param_1 + 0x5c);
    iVar3 = 0;
    iVar5 = *(ushort *)(param_1 + 0x58) - 1;
    while( true ) {
      iVar4 = (iVar5 + iVar3) / 2;
      iVar2 = (**(code **)(param_1 + 0x60))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar4 * 4),param_2);
      if (iVar2 == 0) break;
      if ((uint)(-1 < iVar2) * 2 + -1 == (uint)(iVar1 != 0) * 2 + -1) {
        iVar3 = iVar4 + 1;
      }
      else {
        iVar5 = iVar4 + -1;
      }
      if (iVar5 < iVar3) {
        return 0;
      }
    }
    if (-1 < iVar4) {
      return *(undefined4 *)(*(int *)(param_1 + 0x54) + iVar4 * 4);
    }
  }
  return 0;
}


