
/* ==== FUN_004c2990 @ 004c2990 ==== 
 * signature: undefined FUN_004c2990(void)
 * body: 004c2990-004c2a74
 */

void __thiscall FUN_004c2990(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  local_4 = param_1;
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
    uVar4 = uVar2;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar4 = 1;
    }
    uVar5 = uVar2 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar2 + uVar4) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    iVar3 = FUN_0047baf0((int *)(uVar5 * 0xc),&local_4);
    if ((iVar3 != 0) && (local_4 != (int *)(uVar5 * 0xc))) {
      uVar5 = (uint)local_4 / 0xc;
    }
    FUN_004c32a0(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 0xc,iVar3);
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(short *)((int)param_1 + 6) = (short)uVar5;
    *param_1 = iVar3;
  }
  piVar1 = (int *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 0xc);
  if (piVar1 != (int *)0x0) {
    *(char *)piVar1 = (char)*param_2;
    iVar3 = *param_2;
    *piVar1 = iVar3;
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    FUN_004dcef0();
    FUN_004c3220(param_2 + 1);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


