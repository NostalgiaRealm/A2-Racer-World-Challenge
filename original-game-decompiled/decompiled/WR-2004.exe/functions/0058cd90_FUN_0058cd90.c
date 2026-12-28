
/* ==== FUN_0058cd90 @ 0058cd90 ==== 
 * signature: undefined FUN_0058cd90(void)
 * body: 0058cd90-0058ce49
 */

undefined4 * __thiscall FUN_0058cd90(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  int local_4;
  
  *param_1 = &PTR_FUN_006132b4;
  iVar2 = DAT_00658590;
  do {
    local_8 = iVar2;
    if (iVar2 == 0) {
      local_4 = 0;
      break;
    }
    puVar3 = (undefined4 *)FUN_005b0140(&local_8);
    local_4 = iVar2;
    iVar2 = local_8;
  } while (param_1 != puVar3);
  if (local_4 != 0) {
    FUN_005b2ba0(&local_4);
  }
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


