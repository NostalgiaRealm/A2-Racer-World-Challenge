
/* ==== FUN_0049eaa0 @ 0049eaa0 ==== 
 * signature: undefined FUN_0049eaa0(void)
 * body: 0049eaa0-0049ebda
 */

undefined4 * __thiscall FUN_0049eaa0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_006181f4;
  iVar4 = 0;
  if (*(short *)(param_1 + 0xb) != 0) {
    do {
      iVar2 = *(int *)(param_1[10] + iVar4 * 4);
      if (iVar2 != 0) {
        FUN_0049eee0();
        FUN_00423dd0(iVar2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xb));
  }
  FUN_004fbdc0(0);
  FUN_00474ac0(1);
  FUN_0041bd80(param_1[0x13],param_1[0x13] + (uint)*(ushort *)(param_1 + 0x14) * 4);
  FUN_0047bb80(param_1[0x13],(uint)*(ushort *)((int)param_1 + 0x52) << 2);
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  param_1[0x13] = 0;
  FUN_0041bd80(param_1[0x11],param_1[0x11] + (uint)*(ushort *)(param_1 + 0x12) * 4);
  FUN_0047bb80(param_1[0x11],(uint)*(ushort *)((int)param_1 + 0x4a) << 2);
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined2 *)((int)param_1 + 0x4a) = 0;
  param_1[0x11] = 0;
  puVar3 = (undefined4 *)param_1[0xc];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004fbdc0(1);
  puVar3 = (undefined4 *)param_1[9];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00618240;
  FUN_00474ac0(1);
  if (param_1[3] != 0) {
    FUN_00401e50();
  }
  if (param_1[2] != 0) {
    FUN_00401e50();
  }
  FUN_00403c40();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


