
/* ==== FUN_00518440 @ 00518440 ==== 
 * signature: undefined FUN_00518440(void)
 * body: 00518440-005184e3
 */

void __thiscall FUN_00518440(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x90) == '\0') {
    iVar1 = __strcmpi((char *)(*param_3 + 6),&DAT_006422f4);
    if (iVar1 != 0) {
      iVar1 = __strcmpi((char *)(*param_3 + 6),s_toggle_006422e8);
      if (iVar1 != 0) goto LAB_005184d2;
    }
    FUN_005183f0();
    FUN_004a03d0(param_2,param_3);
    return;
  }
  iVar1 = __strcmpi((char *)(*param_3 + 6),(char *)&PTR_DAT_006422f0);
  if (iVar1 != 0) {
    iVar1 = __strcmpi((char *)(*param_3 + 6),s_toggle_006422e8);
    if (iVar1 != 0) goto LAB_005184d2;
  }
  FUN_00518400();
LAB_005184d2:
  FUN_004a03d0(param_2,param_3);
  return;
}


