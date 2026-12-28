
/* ==== FUN_0045ee90 @ 0045ee90 ==== 
 * signature: undefined FUN_0045ee90(void)
 * body: 0045ee90-0045eee2
 */

undefined4 __thiscall FUN_0045ee90(int param_1,undefined4 param_2,int param_3)

{
  if (*(char *)(param_3 + 0x10e + param_1) == '\0') {
    FUN_00475e60(&DAT_00655f54);
    return param_2;
  }
  if (*(char *)(param_3 + 0xc6 + param_1) != '\0') {
    FUN_00475e60(&DAT_00656018);
    return param_2;
  }
  FUN_00475e60(&DAT_00655f38);
  return param_2;
}


