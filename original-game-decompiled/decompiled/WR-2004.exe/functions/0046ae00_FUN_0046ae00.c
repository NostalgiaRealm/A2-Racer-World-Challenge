
/* ==== FUN_0046ae00 @ 0046ae00 ==== 
 * signature: undefined FUN_0046ae00(void)
 * body: 0046ae00-0046aeb0
 */

void __thiscall FUN_0046ae00(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  puVar3 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar4 + 1) {
    uVar6 = uVar4;
    if (uVar4 < 2) {
      uVar6 = 1;
    }
    param_2 = (undefined4 *)(uVar4 + uVar6);
    if ((undefined4 *)(uint)DAT_00631b00 < (undefined4 *)(uVar4 + uVar6)) {
      param_2 = (undefined4 *)(uint)DAT_00631b00;
    }
    iVar5 = FUN_0048be90(&param_2);
    FUN_0049a480(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 4,iVar5);
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *param_1 = iVar5;
    *(undefined2 *)((int)param_1 + 6) = param_2._0_2_;
  }
  puVar2 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
  if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = puVar3, puVar3 != (undefined4 *)0x0)) {
    puVar3[1] = puVar3[1] + 1;
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


