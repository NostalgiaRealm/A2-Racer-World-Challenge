
/* ==== FUN_00610010 @ 00610010 ==== 
 * signature: undefined FUN_00610010(void)
 * body: 00610010-006100e7
 */

undefined4 * __thiscall FUN_00610010(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1[0x28];
  *param_1 = &PTR_FUN_00620640;
  if (iVar2 != 0) {
    FUN_00423dd0(*(undefined4 *)(iVar2 + 0x10));
    FUN_00423dd0(*(undefined4 *)(iVar2 + 4));
    FUN_00423dd0(iVar2);
  }
  puVar3 = (undefined4 *)param_1[0x20];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x1c];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x1b];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_006205b8;
  if ((((param_1[0x12] != 0) &&
       (puVar3 = *(undefined4 **)(param_1[0x12] + 8), puVar3 != (undefined4 *)0x0)) &&
      (iVar2 = puVar3[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar3)(1);
  }
  puVar3 = (undefined4 *)param_1[0x12];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


