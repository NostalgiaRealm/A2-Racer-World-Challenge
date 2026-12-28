
/* ==== FUN_004673f0 @ 004673f0 ==== 
 * signature: undefined FUN_004673f0(void)
 * body: 004673f0-00467467
 */

undefined4 __thiscall FUN_004673f0(int param_1,undefined4 param_2,int param_3)

{
  if (*(char *)(param_3 + 0x1ba + param_1) != '\0') {
    FUN_00475e60(&DAT_00656094);
    return param_2;
  }
  if (*(char *)(param_3 + 0x10e + param_1) != '\0') {
    if (*(char *)(param_3 + 0xc6 + param_1) != '\0') {
      FUN_00475e60(&DAT_00656018);
      return param_2;
    }
    FUN_00475e60(&DAT_00655f38);
    return param_2;
  }
  FUN_00475e60(&DAT_00655f54);
  return param_2;
}


