
/* ==== FUN_005a4300 @ 005a4300 ==== 
 * signature: undefined FUN_005a4300(void)
 * body: 005a4300-005a4389
 */

undefined4 * __fastcall FUN_005a4300(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_0061f7ac;
  *(undefined2 *)(param_1 + 2) = 0xc;
  param_1[3] = 0x3f800000;
  param_1[4] = 0;
  param_1[5] = 0x7f7fffff;
  param_1[6] = 0xff7fffff;
  param_1[7] = 0xff7fffff;
  param_1[9] = 0;
  param_1[8] = 0xff7fffff;
  param_1[0xc] = 0;
  param_1[10] = 0xff7fffff;
  puVar2 = (undefined4 *)param_1[0xd];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  return param_1;
}


