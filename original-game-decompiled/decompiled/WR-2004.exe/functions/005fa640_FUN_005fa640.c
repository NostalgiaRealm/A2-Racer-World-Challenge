
/* ==== FUN_005fa640 @ 005fa640 ==== 
 * signature: undefined FUN_005fa640(void)
 * body: 005fa640-005fa686
 */

void __fastcall FUN_005fa640(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006145bc;
  FUN_00564ee0(param_1[2]);
  FUN_00564ee0(param_1[7]);
  puVar2 = (undefined4 *)param_1[0xc];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0xb];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


