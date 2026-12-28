
/* ==== FUN_0046b7d0 @ 0046b7d0 ==== 
 * signature: undefined FUN_0046b7d0(void)
 * body: 0046b7d0-0046b856
 */

undefined4 __thiscall FUN_0046b7d0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  
  cVar1 = *(char *)(param_3 + 0xc6 + param_1);
  if ((cVar1 != '\0') && (*(char *)(param_3 + 0x1ba + param_1) != '\0')) {
    FUN_00478090(&DAT_00664444);
    return param_2;
  }
  if (*(char *)(param_3 + 0x10e + param_1) == '\0') {
    FUN_00478090(&DAT_00664470);
    return param_2;
  }
  if (cVar1 != '\0') {
    FUN_00478090(&DAT_00664544);
    return param_2;
  }
  FUN_00478090(&DAT_00664450);
  return param_2;
}


