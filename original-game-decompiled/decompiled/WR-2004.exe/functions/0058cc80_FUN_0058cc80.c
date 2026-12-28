
/* ==== FUN_0058cc80 @ 0058cc80 ==== 
 * signature: undefined FUN_0058cc80(void)
 * body: 0058cc80-0058ccf4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_0058cc80(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_006132b4;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[2] = 0;
  puVar3 = (undefined4 *)FUN_004799e0(0xc);
  *puVar3 = param_1;
  puVar3[1] = 0;
  puVar3[2] = DAT_00658594;
  puVar2 = puVar3;
  if (DAT_00658594 != (undefined4 *)0x0) {
    *(undefined4 **)((int)DAT_00658594 + 4) = puVar3;
    puVar2 = DAT_00658590;
  }
  DAT_00658590 = puVar2;
  DAT_00658594 = puVar3;
  _DAT_0065858c = _DAT_0065858c + 1;
  return param_1;
}


