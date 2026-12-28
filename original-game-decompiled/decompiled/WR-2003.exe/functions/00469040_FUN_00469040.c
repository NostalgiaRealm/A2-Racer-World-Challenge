
/* ==== FUN_00469040 @ 00469040 ==== 
 * signature: undefined FUN_00469040(void)
 * body: 00469040-004690bd
 */

undefined4 __thiscall FUN_00469040(int param_1,undefined4 param_2,int param_3)

{
  if (*(char *)(param_3 + 0x1ba + param_1) != '\0') {
    FUN_00478090(&DAT_006645c8);
    return param_2;
  }
  if (*(char *)(param_3 + 0x10e + param_1) != '\0') {
    if (*(char *)(param_3 + 0xc6 + param_1) != '\0') {
      FUN_00478090(&DAT_00664544);
      return param_2;
    }
    FUN_00478090(&DAT_00664450);
    return param_2;
  }
  FUN_00478090(&DAT_00664470);
  return param_2;
}


