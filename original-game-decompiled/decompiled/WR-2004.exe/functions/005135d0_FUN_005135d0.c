
/* ==== FUN_005135d0 @ 005135d0 ==== 
 * signature: undefined FUN_005135d0(void)
 * body: 005135d0-0051366f
 */

void __thiscall FUN_005135d0(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar1 = __strcmpi((char *)(*param_3 + 6),&DAT_00633fec);
    if (iVar1 != 0) {
      iVar1 = __strcmpi((char *)(*param_3 + 6),s_toggle_00633fe0);
      if (iVar1 != 0) goto LAB_0051365e;
    }
    FUN_00513580();
    FUN_0049de20(param_2,param_3);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_3 + 6),(char *)&PTR_DAT_00633fe8);
  if (iVar1 != 0) {
    iVar1 = __strcmpi((char *)(*param_3 + 6),s_toggle_00633fe0);
    if (iVar1 != 0) goto LAB_0051365e;
  }
  FUN_00513590();
LAB_0051365e:
  FUN_0049de20(param_2,param_3);
  return;
}


