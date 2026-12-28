
/* ==== FUN_005555e6 @ 005555e6 ==== 
 * signature: undefined FUN_005555e6(void)
 * body: 005555e6-005556c3
 */

undefined1 * FUN_005555e6(undefined8 *param_1,undefined1 *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  
  piVar1 = DAT_00658070;
  if (DAT_00658074 == '\0') {
    piVar1 = (int *)FUN_00561846(*param_1);
    FUN_005617cf(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,piVar1);
  }
  else if (DAT_00658078 == param_3) {
    iVar2 = (*DAT_00658070 == 0x2d) + DAT_00658078;
    param_2[iVar2] = 0x30;
    (param_2 + iVar2)[1] = 0;
  }
  puVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_005557fa(puVar3,1);
    *puVar3 = 0x30;
    puVar3 = puVar3 + 1;
  }
  else {
    puVar3 = puVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_005557fa(puVar3,1);
    *puVar3 = DAT_00640f20;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_00658074 != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_005557fa(puVar3 + 1,param_3);
      _memset(puVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


