
/* ==== FUN_004d7aa0 @ 004d7aa0 ==== 
 * signature: undefined FUN_004d7aa0(void)
 * body: 004d7aa0-004d7b25
 */

undefined4 * __thiscall FUN_004d7aa0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int local_4;
  
  *param_1 = &PTR_FUN_00619910;
  piVar4 = param_1 + 0x33;
  local_4 = 4;
  do {
    piVar1 = piVar4 + -0xc;
    piVar4 = piVar4 + -0xc;
    if ((((*piVar1 != 0) && (puVar2 = *(undefined4 **)(*piVar1 + 8), puVar2 != (undefined4 *)0x0))
        && (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
      *(undefined4 *)(iVar3 + 8) = 0;
      (**(code **)*puVar2)(1);
    }
    puVar2 = (undefined4 *)*piVar4;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


