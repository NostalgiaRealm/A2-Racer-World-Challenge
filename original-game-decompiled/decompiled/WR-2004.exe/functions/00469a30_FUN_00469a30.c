
/* ==== FUN_00469a30 @ 00469a30 ==== 
 * signature: undefined FUN_00469a30(void)
 * body: 00469a30-00469ab0
 */

undefined4 __thiscall FUN_00469a30(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  
  cVar1 = *(char *)(param_3 + 0xc6 + param_1);
  if ((cVar1 != '\0') && (*(char *)(param_3 + 0x1ba + param_1) != '\0')) {
    FUN_00475e60(&DAT_00655f2c);
    return param_2;
  }
  if (*(char *)(param_3 + 0x10e + param_1) == '\0') {
    FUN_00475e60(&DAT_00655f54);
    return param_2;
  }
  if (cVar1 != '\0') {
    FUN_00475e60(&DAT_00656018);
    return param_2;
  }
  FUN_00475e60(&DAT_00655f38);
  return param_2;
}


