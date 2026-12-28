
/* ==== FUN_00590090 @ 00590090 ==== 
 * signature: undefined FUN_00590090(void)
 * body: 00590090-0059012f
 */

undefined4 * __thiscall FUN_00590090(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_006134a4;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[2] = 0;
  uVar3 = 0;
  if (param_1[0x10] != 0) {
    iVar4 = 0;
    do {
      thunk_FUN_00479b20(*(undefined4 *)(iVar4 + 0x44 + param_1[0x11]));
      *(undefined4 *)(iVar4 + 0x44 + param_1[0x11]) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (uVar3 < (uint)param_1[0x10]);
  }
  thunk_FUN_00479b20(param_1[0x11]);
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


