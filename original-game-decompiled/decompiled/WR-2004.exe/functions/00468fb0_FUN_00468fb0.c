
/* ==== FUN_00468fb0 @ 00468fb0 ==== 
 * signature: undefined FUN_00468fb0(void)
 * body: 00468fb0-004690f9
 */

undefined4 * __thiscall FUN_00468fb0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0060ae24;
  puVar2 = (undefined4 *)param_1[0x7e];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  param_1[0x72] = &PTR_FUN_00608338;
  iVar3 = 3;
  do {
    FUN_00475e70();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_00475e70();
  param_1[0x66] = &PTR_FUN_00608338;
  *param_1 = &PTR_FUN_0060a004;
  FUN_0045f870();
  FUN_004680c0();
  FUN_004600f0();
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  FUN_0045f870();
  FUN_004ac990(1);
  FUN_00474550();
  FUN_00474620(1);
  *param_1 = &PTR_FUN_0060a134;
  FUN_0049a1e0();
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


