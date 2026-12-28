
/* ==== FUN_00498050 @ 00498050 ==== 
 * signature: undefined FUN_00498050(void)
 * body: 00498050-00498108
 */

void __thiscall FUN_00498050(int param_1,undefined4 *param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = (int *)(*(int *)(param_1 + 0x10) + param_3 * 8);
  uVar3 = (uint)*(ushort *)(piVar1 + 1);
  if ((uint)*(ushort *)((int)piVar1 + 6) < uVar3 + 1) {
    uVar5 = uVar3;
    if (*(ushort *)(piVar1 + 1) < 2) {
      uVar5 = 1;
    }
    param_3 = uVar5 + uVar3;
    if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
      param_3 = (uint)DAT_0063fdc4;
    }
    iVar4 = FUN_004e3200(&param_3);
    FUN_004770a0(*piVar1,*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4,iVar4);
    FUN_0047bb80(*piVar1,(uint)*(ushort *)((int)piVar1 + 6) << 2);
    *piVar1 = iVar4;
    *(undefined2 *)((int)piVar1 + 6) = (undefined2)param_3;
  }
  puVar2 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(piVar1 + 1) * 4);
  if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = param_2, param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_2[1] + 1;
  }
  *(short *)(piVar1 + 1) = (short)piVar1[1] + 1;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


