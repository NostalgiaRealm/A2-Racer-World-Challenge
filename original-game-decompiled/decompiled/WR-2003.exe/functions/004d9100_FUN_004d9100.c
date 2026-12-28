
/* ==== FUN_004d9100 @ 004d9100 ==== 
 * signature: undefined FUN_004d9100(void)
 * body: 004d9100-004d9266
 */

void __fastcall FUN_004d9100(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_00619934;
  if ((int *)param_1[0x91] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x91] + 0x1c))(1);
    param_1[0x91] = 0;
  }
  if ((undefined4 *)param_1[0x90] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x90])(1);
    param_1[0x90] = 0;
  }
  iVar2 = param_1[0x22];
  if (iVar2 != 0) {
    FUN_004a4310();
    FUN_00423dd0(iVar2);
    param_1[0x22] = 0;
  }
  FUN_004780a0();
  FUN_0047bb80(param_1[0x95],(uint)*(ushort *)((int)param_1 + 0x25a) << 2);
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined2 *)((int)param_1 + 0x25a) = 0;
  param_1[0x95] = 0;
  puVar3 = (undefined4 *)param_1[0x94];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x93];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x92];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_006197d8;
  FUN_004e1f40(1);
  FUN_004e1f40(1);
  if ((param_1[0x89] != 0) && (*(int *)(param_1[0x89] + 8) != 0)) {
    FUN_004af0b0(0);
    FUN_004e0ac0(0);
  }
  FUN_004aeff0();
  puVar3 = (undefined4 *)param_1[0x23];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049fe10();
  return;
}


