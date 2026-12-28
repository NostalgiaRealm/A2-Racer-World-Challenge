
/* ==== FUN_004b47f0 @ 004b47f0 ==== 
 * signature: undefined FUN_004b47f0(void)
 * body: 004b47f0-004b4885
 */

void __thiscall FUN_004b47f0(int *param_1,int *param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *local_4;
  
  uVar2 = *(ushort *)(param_2 + 1);
  if (uVar2 != 0) {
    piVar4 = (int *)((uint)uVar2 * 0x98);
    local_4 = param_1;
    iVar1 = FUN_00479990(piVar4,&local_4);
    if ((iVar1 != 0) && (local_4 != piVar4)) {
      uVar2 = (ushort)((uint)local_4 / 0x98);
    }
    *(ushort *)((int)param_1 + 6) = uVar2;
    *param_1 = iVar1;
    iVar5 = *param_2;
    iVar3 = (uint)*(ushort *)(param_2 + 1) * 0x98 + iVar5;
    for (; iVar5 != iVar3; iVar5 = iVar5 + 0x98) {
      if (iVar1 != 0) {
        FUN_004b3c60(iVar5);
      }
      iVar1 = iVar1 + 0x98;
    }
    *(short *)(param_1 + 1) = (short)param_2[1];
  }
  return;
}


