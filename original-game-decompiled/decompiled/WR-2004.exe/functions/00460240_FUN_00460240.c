
/* ==== FUN_00460240 @ 00460240 ==== 
 * signature: undefined FUN_00460240(void)
 * body: 00460240-004602f6
 */

undefined4 __thiscall FUN_00460240(int param_1,undefined4 param_2,int param_3)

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
  if (*(char *)(iVar1 + 0x10e + param_1) == '\0') {
    FUN_00475e60(&param_3);
    FUN_00475e70();
    return param_2;
  }
  FUN_00475330(param_2,s__s__s_d_006301ec,param_3 + 6,DAT_00655f88 + 6,
               *(undefined4 *)(param_1 + 0x324 + iVar1 * 4));
  FUN_00475e70();
  return param_2;
}


