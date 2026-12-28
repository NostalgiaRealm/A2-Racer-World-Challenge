
/* ==== FUN_004a5df0 @ 004a5df0 ==== 
 * signature: undefined FUN_004a5df0(void)
 * body: 004a5df0-004a5ebc
 */

undefined4 * __thiscall FUN_004a5df0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_1[0x10] != 0) &&
       (puVar2 = *(undefined4 **)(param_1[0x10] + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  if (param_1[0x10] != 0) {
    FUN_00401e50();
  }
  puVar2 = (undefined4 *)param_1[0xf];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004780a0();
  piVar1 = param_1 + 6;
  *param_1 = &PTR_FUN_0061835c;
  iVar4 = *piVar1;
  iVar3 = FUN_004c25f0();
  iVar3 = iVar4 + iVar3 * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  iVar3 = FUN_00477030();
  FUN_0047bb80(*piVar1,iVar3 << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *piVar1 = 0;
  FUN_004780a0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


