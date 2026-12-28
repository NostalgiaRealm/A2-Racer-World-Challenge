
/* ==== FUN_005556c4 @ 005556c4 ==== 
 * signature: undefined FUN_005556c4(void)
 * body: 005556c4-0055575e
 */

void FUN_005556c4(undefined8 *param_1,int param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  char *pcVar2;
  
  DAT_00658070 = (int *)FUN_00561846(*param_1);
  DAT_00658078 = DAT_00658070[1] + -1;
  pcVar1 = (char *)((uint)(*DAT_00658070 == 0x2d) + param_2);
  FUN_005617cf(pcVar1,param_3,DAT_00658070);
  DAT_0065807c = DAT_00658078 < DAT_00658070[1] + -1;
  DAT_00658078 = DAT_00658070[1] + -1;
  if ((DAT_00658078 < -4) || (param_3 <= DAT_00658078)) {
    FUN_0055575f(param_1,param_2,param_3,param_4);
  }
  else {
    if ((bool)DAT_0065807c) {
      do {
        pcVar2 = pcVar1;
        pcVar1 = pcVar2 + 1;
      } while (*pcVar2 != '\0');
      pcVar2[-1] = '\0';
    }
    FUN_00555786(param_1,param_2,param_3);
  }
  return;
}


