
/* ==== FUN_0059aec0 @ 0059aec0 ==== 
 * signature: undefined FUN_0059aec0(void)
 * body: 0059aec0-0059af7d
 */

undefined4 * __thiscall FUN_0059aec0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  *param_1 = &PTR_FUN_0061384c;
  if (param_1[0xb] != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1[9] + uVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0xb]);
  }
  param_1[8] = &PTR_FUN_00613884;
  if (param_1[9] != 0) {
    FUN_00479a20(param_1[9],param_1[10] << 2);
  }
  *param_1 = &PTR_FUN_0061246c;
  thunk_FUN_00479b20(param_1[2]);
  FUN_004f72f0(0);
  FUN_005b0eb0(0);
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00479a20(param_1,0x3c);
  }
  return param_1;
}


