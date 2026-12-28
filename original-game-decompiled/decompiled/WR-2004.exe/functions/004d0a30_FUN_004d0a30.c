
/* ==== FUN_004d0a30 @ 004d0a30 ==== 
 * signature: undefined FUN_004d0a30(void)
 * body: 004d0a30-004d0aaa
 */

undefined4 * __thiscall FUN_004d0a30(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0060d870;
  if (param_1[7] != 0) {
    FUN_00401e10();
  }
  param_1[7] = 0;
  if ((((param_1[7] != 0) &&
       (puVar2 = *(undefined4 **)(param_1[7] + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  if (param_1[7] != 0) {
    piVar1 = (int *)(param_1[7] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


