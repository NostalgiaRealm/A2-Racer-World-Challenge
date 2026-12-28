
/* ==== FUN_004af170 @ 004af170 ==== 
 * signature: undefined FUN_004af170(void)
 * body: 004af170-004af230
 */

undefined4 FUN_004af170(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 local_4 [4];
  
  iVar3 = param_1;
  FUN_00477f50(s_Corona_00642558);
  if (*(ushort *)(param_1 + 0x18) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar4 = *(ushort *)(param_1 + 0x18) - 1;
    param_1 = 0;
    while( true ) {
      iVar6 = (param_1 + iVar4) / 2;
      iVar5 = (**(code **)(iVar3 + 0x20))
                        (*(undefined4 *)(*(int *)(iVar3 + 0x14) + iVar6 * 4),local_4);
      if (iVar5 == 0) break;
      if (((-1 < iVar5) - 1 & 0xfffffffe) + 1 == (-(uint)(iVar1 != 0) & 2) - 1) {
        param_1 = iVar6 + 1;
      }
      else {
        iVar4 = iVar6 + -1;
      }
      if (iVar4 < param_1) {
        FUN_004780a0();
        return 0;
      }
    }
    if (-1 < iVar6) {
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x14) + iVar6 * 4);
      FUN_004780a0();
      return uVar2;
    }
  }
  FUN_004780a0();
  return 0;
}


