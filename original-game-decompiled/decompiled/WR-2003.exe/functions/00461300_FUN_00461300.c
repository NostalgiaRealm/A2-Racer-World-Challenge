
/* ==== FUN_00461300 @ 00461300 ==== 
 * signature: undefined FUN_00461300(void)
 * body: 00461300-0046139e
 */

undefined4 __thiscall FUN_00461300(int param_1,undefined4 param_2,int param_3)

{
  if (*(char *)(param_3 + 0x322 + param_1) != '\0') {
    FUN_00478090(&DAT_00664440);
    return param_2;
  }
  if (*(char *)(param_3 + 0x1ba + param_1) != '\0') {
    FUN_00478090(&DAT_006645c8);
    return param_2;
  }
  if (*(char *)(param_3 + 0x10e + param_1) == '\0') {
    FUN_00478090(&DAT_00664470);
    return param_2;
  }
  if (*(char *)(param_3 + 0xc6 + param_1) != '\0') {
    FUN_00478090(&DAT_00664544);
    return param_2;
  }
  FUN_00478090(&DAT_00664450);
  return param_2;
}


