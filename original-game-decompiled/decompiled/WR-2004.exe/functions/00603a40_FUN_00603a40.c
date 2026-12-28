
/* ==== FUN_00603a40 @ 00603a40 ==== 
 * signature: undefined FUN_00603a40(void)
 * body: 00603a40-00603b07
 */

undefined4 * __thiscall FUN_00603a40(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1[0x28];
  *param_1 = &PTR_FUN_00614768;
  if (iVar2 != 0) {
    thunk_FUN_00479b20(*(undefined4 *)(iVar2 + 0x10));
    thunk_FUN_00479b20(*(undefined4 *)(iVar2 + 4));
    thunk_FUN_00479b20(iVar2);
  }
  puVar3 = (undefined4 *)param_1[0x20];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x1c];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x1b];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_006146e0;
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
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


