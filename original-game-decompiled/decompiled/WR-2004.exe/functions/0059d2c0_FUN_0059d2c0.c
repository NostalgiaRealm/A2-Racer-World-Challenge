
/* ==== FUN_0059d2c0 @ 0059d2c0 ==== 
 * signature: undefined FUN_0059d2c0(void)
 * body: 0059d2c0-0059d301
 */

void __fastcall FUN_0059d2c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006138b4;
  puVar2 = (undefined4 *)param_1[0xd];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xd] = 0;
  puVar2 = (undefined4 *)param_1[0xd];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  return;
}


