
/* ==== FUN_0049db10 @ 0049db10 ==== 
 * signature: undefined FUN_0049db10(void)
 * body: 0049db10-0049dba5
 */

undefined4 __thiscall FUN_0049db10(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  if (*(ushort *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar2 = *(ushort *)(param_1 + 0x18) - 1;
    local_4 = 0;
    while( true ) {
      iVar4 = (local_4 + iVar2) / 2;
      iVar3 = (**(code **)(param_1 + 0x20))
                        (*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4),param_2);
      if (iVar3 == 0) break;
      if (((-1 < iVar3) - 1 & 0xfffffffe) + 1 == (-(uint)(iVar1 != 0) & 2) - 1) {
        local_4 = iVar4 + 1;
      }
      else {
        iVar2 = iVar4 + -1;
      }
      if (iVar2 < local_4) {
        return 0;
      }
    }
    if (-1 < iVar4) {
      return *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4);
    }
  }
  return 0;
}


