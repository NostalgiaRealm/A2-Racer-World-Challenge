
/* ==== FUN_004b7bb0 @ 004b7bb0 ==== 
 * signature: undefined FUN_004b7bb0(void)
 * body: 004b7bb0-004b7c4f
 */

void __thiscall FUN_004b7bb0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int *piVar4;
  int iVar5;
  int *local_4;
  
  uVar3 = *(ushort *)(param_2 + 1);
  if (uVar3 != 0) {
    piVar4 = (int *)((uint)uVar3 * 0x98);
    local_4 = param_1;
    iVar2 = FUN_0047baf0(piVar4,&local_4);
    if ((iVar2 != 0) && (local_4 != piVar4)) {
      uVar3 = (ushort)((uint)local_4 / 0x98);
    }
    *param_1 = iVar2;
    *(ushort *)((int)param_1 + 6) = uVar3;
    iVar5 = *param_2;
    iVar1 = iVar5 + (uint)*(ushort *)(param_2 + 1) * 0x98;
    for (; iVar5 != iVar1; iVar5 = iVar5 + 0x98) {
      if (iVar2 != 0) {
        FUN_004b6e00(iVar5);
      }
      iVar2 = iVar2 + 0x98;
    }
    *(short *)(param_1 + 1) = (short)param_2[1];
  }
  return;
}


