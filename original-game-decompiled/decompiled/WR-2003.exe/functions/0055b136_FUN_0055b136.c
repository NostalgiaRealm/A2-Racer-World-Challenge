
/* ==== FUN_0055b136 @ 0055b136 ==== 
 * signature: undefined FUN_0055b136(void)
 * body: 0055b136-0055b213
 */

undefined1 * FUN_0055b136(undefined8 *param_1,undefined1 *param_2,size_t param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  
  piVar1 = DAT_006666b8;
  if (DAT_006666bc == '\0') {
    piVar1 = (int *)FUN_00567376(*param_1);
    FUN_005672ff(param_2 + (*piVar1 == 0x2d),piVar1[1] + param_3,piVar1);
  }
  else if (DAT_006666c0 == param_3) {
    iVar2 = (*DAT_006666b8 == 0x2d) + DAT_006666c0;
    param_2[iVar2] = 0x30;
    (param_2 + iVar2)[1] = 0;
  }
  puVar3 = param_2;
  if (*piVar1 == 0x2d) {
    *param_2 = 0x2d;
    puVar3 = param_2 + 1;
  }
  if (piVar1[1] < 1) {
    FUN_0055b34a(puVar3,1);
    *puVar3 = 0x30;
    puVar3 = puVar3 + 1;
  }
  else {
    puVar3 = puVar3 + piVar1[1];
  }
  if (0 < (int)param_3) {
    FUN_0055b34a(puVar3,1);
    *puVar3 = DAT_0064f530;
    iVar2 = piVar1[1];
    if (iVar2 < 0) {
      if ((DAT_006666bc != '\0') || (-iVar2 <= (int)param_3)) {
        param_3 = -iVar2;
      }
      FUN_0055b34a(puVar3 + 1,param_3);
      _memset(puVar3 + 1,0x30,param_3);
    }
  }
  return param_2;
}


