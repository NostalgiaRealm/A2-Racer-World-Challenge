
/* ==== FUN_004d90d0 @ 004d90d0 ==== 
 * signature: undefined FUN_004d90d0(void)
 * body: 004d90d0-004d9189
 */

undefined4 * __thiscall FUN_004d90d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  piVar1 = param_1 + 7;
  *param_1 = &PTR_FUN_0060d838;
  if (*piVar1 != 0) {
    FUN_00401e10();
  }
  *piVar1 = 0;
  if (param_1[8] != 0) {
    *(undefined4 *)(param_1[8] + 0xc) = 0;
    puVar3 = (undefined4 *)param_1[8];
    if (puVar3 != (undefined4 *)0x0) {
      piVar2 = puVar3 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        puVar3[1] = 0xffffffff;
        (**(code **)*puVar3)(1);
      }
    }
    param_1[8] = 0;
  }
  puVar3 = (undefined4 *)param_1[8];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  if ((((*piVar1 != 0) && (puVar3 = *(undefined4 **)(*piVar1 + 8), puVar3 != (undefined4 *)0x0)) &&
      (iVar4 = puVar3[1], iVar4 != 0)) && (*(int *)(iVar4 + 4) == 2)) {
    *(undefined4 *)(iVar4 + 8) = 0;
    (**(code **)*puVar3)(1);
  }
  FUN_0041b5d0();
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


