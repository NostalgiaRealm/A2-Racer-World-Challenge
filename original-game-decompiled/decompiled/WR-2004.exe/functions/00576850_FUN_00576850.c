
/* ==== FUN_00576850 @ 00576850 ==== 
 * signature: undefined FUN_00576850(void)
 * body: 00576850-0057688d
 */

undefined4 * __fastcall FUN_00576850(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00612d9c;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[4] = 0;
  return param_1;
}


