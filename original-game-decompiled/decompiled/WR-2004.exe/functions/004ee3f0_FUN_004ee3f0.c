
/* ==== FUN_004ee3f0 @ 004ee3f0 ==== 
 * signature: undefined FUN_004ee3f0(void)
 * body: 004ee3f0-004ee454
 */

undefined4 * __thiscall FUN_004ee3f0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[0x21] != 0) {
    piVar1 = (int *)(param_1[0x21] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  if (param_1[0x1f] != 0) {
    piVar1 = (int *)(param_1[0x1f] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    FUN_00479a20(param_1,0xc0);
  }
  return param_1;
}


