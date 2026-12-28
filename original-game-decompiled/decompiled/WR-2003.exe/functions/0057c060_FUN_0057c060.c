
/* ==== FUN_0057c060 @ 0057c060 ==== 
 * signature: undefined FUN_0057c060(void)
 * body: 0057c060-0057c0a1
 */

undefined4 * __fastcall FUN_0057c060(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_0061ecac;
  param_1[2] = 0;
  param_1[3] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[4] = 0;
  return param_1;
}


