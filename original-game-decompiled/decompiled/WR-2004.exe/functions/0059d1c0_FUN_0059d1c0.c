
/* ==== FUN_0059d1c0 @ 0059d1c0 ==== 
 * signature: undefined FUN_0059d1c0(void)
 * body: 0059d1c0-0059d245
 */

undefined4 * __fastcall FUN_0059d1c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_006138b4;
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
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xb) = 1;
  return param_1;
}


