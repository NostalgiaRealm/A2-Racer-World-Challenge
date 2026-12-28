
/* ==== FUN_004f03c0 @ 004f03c0 ==== 
 * signature: undefined FUN_004f03c0(void)
 * body: 004f03c0-004f04eb
 */

undefined4 * __thiscall FUN_004f03c0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = &PTR_FUN_0061a2c0;
  uVar2 = *(ushort *)(param_1 + 0x30);
  iVar4 = 0;
  if (uVar2 != 0) {
    do {
      FUN_00423dd0(*(undefined4 *)(param_1[0x2f] + iVar4 * 4));
      *(undefined4 *)(param_1[0x2f] + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar2);
  }
  FUN_0047bb80(param_1[0x2f],(uint)*(ushort *)((int)param_1 + 0xc2) << 2);
  *(undefined2 *)(param_1 + 0x30) = 0;
  *(undefined2 *)((int)param_1 + 0xc2) = 0;
  param_1[0x2f] = 0;
  iVar5 = param_1[0x2d];
  iVar4 = iVar5 + (uint)*(ushort *)(param_1 + 0x2e) * 4;
  for (; iVar5 != iVar4; iVar5 = iVar5 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(param_1[0x2d],(uint)*(ushort *)((int)param_1 + 0xba) << 2);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)((int)param_1 + 0xba) = 0;
  param_1[0x2d] = 0;
  puVar3 = (undefined4 *)param_1[0x2c];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x25];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004780a0();
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


