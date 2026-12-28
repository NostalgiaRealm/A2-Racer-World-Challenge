
/* ==== FUN_0049b400 @ 0049b400 ==== 
 * signature: undefined FUN_0049b400(void)
 * body: 0049b400-0049b496
 */

undefined4 __thiscall FUN_0049b400(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (*(ushort *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar3 = 0;
    iVar5 = *(ushort *)(param_1 + 0x18) - 1;
    while( true ) {
      iVar4 = (iVar5 + iVar3) / 2;
      iVar2 = (**(code **)(param_1 + 0x20))
                        (*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4),param_2);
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
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
    }
  }
  return 0;
}


