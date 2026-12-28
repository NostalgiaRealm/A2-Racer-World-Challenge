
/* ==== FUN_004beff0 @ 004beff0 ==== 
 * signature: undefined FUN_004beff0(void)
 * body: 004beff0-004bf0c4
 */

void __thiscall FUN_004beff0(int *param_1,int *param_2)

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
    if (uVar2 < 2) {
      uVar4 = 1;
    }
    uVar5 = uVar2 + uVar4;
    if ((uint)DAT_00631b00 < uVar2 + uVar4) {
      uVar5 = (uint)DAT_00631b00;
    }
    iVar3 = FUN_00479990((int *)(uVar5 * 0xc),&local_4);
    if ((iVar3 != 0) && (local_4 != (int *)(uVar5 * 0xc))) {
      uVar5 = (uint)local_4 / 0xc;
    }
    FUN_004bf910(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 0xc,iVar3);
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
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
    FUN_004bdac0();
    FUN_004bf860(param_2 + 1);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


