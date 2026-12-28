
/* ==== FUN_00463340 @ 00463340 ==== 
 * signature: undefined FUN_00463340(void)
 * body: 00463340-004633f8
 */

undefined4 __thiscall FUN_00463340(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = param_3;
  if (*(char *)(param_3 + 0x1ba + param_1) == '\0') {
    if (*(char *)(param_3 + 0x10e + param_1) == '\0') {
      puVar2 = &DAT_00655f54;
    }
    else if (*(char *)(param_3 + 0xc6 + param_1) == '\0') {
      puVar2 = &DAT_00655f38;
    }
    else {
      puVar2 = &DAT_00656018;
    }
  }
  else {
    puVar2 = &DAT_00656094;
  }
  FUN_00475e60(puVar2);
  if ((*(char *)(iVar1 + 0x10e + param_1) != '\0') && (*(char *)(iVar1 + 0x322 + param_1) != '\0'))
  {
    FUN_00475330(param_2,s__s__s_006307c4,param_3 + 6,DAT_00655fc8 + 6);
    FUN_00475e70();
    return param_2;
  }
  FUN_00475e60(&param_3);
  FUN_00475e70();
  return param_2;
}


