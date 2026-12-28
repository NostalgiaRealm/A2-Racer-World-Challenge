
/* ==== FUN_0055b214 @ 0055b214 ==== 
 * signature: undefined FUN_0055b214(void)
 * body: 0055b214-0055b2ae
 */

void FUN_0055b214(undefined8 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  DAT_006666b8 = (int *)FUN_00567376(*param_1);
  DAT_006666c0 = DAT_006666b8[1] + -1;
  pcVar1 = (char *)((uint)(*DAT_006666b8 == 0x2d) + param_2);
  FUN_005672ff(pcVar1,param_3,DAT_006666b8);
  DAT_006666c4 = DAT_006666c0 < DAT_006666b8[1] + -1;
  DAT_006666c0 = DAT_006666b8[1] + -1;
  if ((DAT_006666c0 < -4) || (param_3 <= DAT_006666c0)) {
    FUN_0055b2af(param_1,param_2,param_3,param_4);
  }
  else {
    if ((bool)DAT_006666c4) {
      do {
        pcVar2 = pcVar1;
        pcVar1 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar2[-1] = '\0';
    }
    FUN_0055b2d6(param_1,param_2,param_3);
  }
  return;
}


