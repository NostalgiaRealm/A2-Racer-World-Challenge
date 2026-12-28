
/* ==== FUN_0049d1a0 @ 0049d1a0 ==== 
 * signature: undefined FUN_0049d1a0(void)
 * body: 0049d1a0-0049d25b
 */

void __thiscall FUN_0049d1a0(uint param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint local_4;
  
  piVar1 = (int *)(param_1 + 0x54);
  if (param_2 != piVar1) {
    iVar5 = *piVar1;
    iVar3 = iVar5 + (uint)*(ushort *)(param_1 + 0x58) * 4;
    local_4 = param_1;
    for (; iVar5 != iVar3; iVar5 = iVar5 + 4) {
      FUN_00475e70();
    }
    FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0x5a) << 2);
    *(undefined2 *)(param_1 + 0x58) = 0;
    *(undefined2 *)(param_1 + 0x5a) = 0;
    *piVar1 = 0;
    uVar4 = *(ushort *)(param_2 + 1);
    if (uVar4 != 0) {
      uVar2 = (uint)uVar4 * 4;
      iVar3 = FUN_00479990(uVar2,&local_4);
      if ((iVar3 != 0) && (local_4 != uVar2)) {
        uVar4 = (ushort)(local_4 >> 2);
      }
      *piVar1 = iVar3;
      *(ushort *)(param_1 + 0x5a) = uVar4;
      iVar6 = *param_2;
      iVar5 = iVar6 + (uint)*(ushort *)(param_2 + 1) * 4;
      for (; iVar6 != iVar5; iVar6 = iVar6 + 4) {
        if (iVar3 != 0) {
          FUN_00475e60(iVar6);
        }
        iVar3 = iVar3 + 4;
      }
      *(short *)(param_1 + 0x58) = (short)param_2[1];
    }
  }
  return;
}


