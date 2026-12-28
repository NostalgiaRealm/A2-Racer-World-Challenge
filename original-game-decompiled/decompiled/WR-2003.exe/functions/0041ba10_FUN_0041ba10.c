
/* ==== FUN_0041ba10 @ 0041ba10 ==== 
 * signature: undefined FUN_0041ba10(void)
 * body: 0041ba10-0041bac8
 */

void __thiscall FUN_0041ba10(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
    uVar5 = uVar2;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar5 = 1;
    }
    uVar4 = uVar2 + uVar5;
    if ((uint)DAT_0063fdc4 < uVar2 + uVar5) {
      uVar4 = (uint)DAT_0063fdc4;
    }
    local_4 = param_1;
    iVar3 = FUN_0047baf0((int *)(uVar4 * 4),&local_4);
    if ((iVar3 != 0) && (local_4 != (int *)(uVar4 * 4))) {
      uVar4 = (uint)local_4 >> 2;
    }
    FUN_00555790(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 4,iVar3);
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *param_1 = iVar3;
    *(short *)((int)param_1 + 6) = (short)uVar4;
  }
  piVar1 = (int *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
  if (piVar1 != (int *)0x0) {
    iVar3 = *param_2;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


