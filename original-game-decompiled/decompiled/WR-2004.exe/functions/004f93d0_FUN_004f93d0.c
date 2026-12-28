
/* ==== FUN_004f93d0 @ 004f93d0 ==== 
 * signature: undefined FUN_004f93d0(void)
 * body: 004f93d0-004f94b9
 */

int __thiscall FUN_004f93d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x310) < 0) {
    _strncpy((char *)(param_1 + 0xc),s_No_image_file_loaded__0063a4f0,0x100);
    return -4;
  }
  if (((-1 < param_2) && (param_2 < 0x20)) &&
     (iVar1 = param_2 * 0x10 + param_1, *(int *)(iVar1 + 0x31c) != 0)) {
    if (*(int *)(iVar1 + 0x324) <= *(int *)(iVar1 + 0x328)) {
      return -0xb;
    }
    iVar3 = *(int *)((param_2 + 0x32) * 0x10 + param_1) + *(int *)(iVar1 + 0x328);
    iVar2 = thunk_FUN_005550e1(*(int *)(param_1 + 0x310));
    if (iVar3 != iVar2) {
      thunk_FUN_00555055(*(undefined4 *)(param_1 + 0x310),iVar3,0);
    }
    iVar2 = thunk_FUN_00554f6d(param_3,1,param_4,*(undefined4 *)(param_1 + 0x310));
    *(int *)(iVar1 + 0x328) = *(int *)(iVar1 + 0x328) + iVar2;
    return iVar2;
  }
  _strncpy((char *)(param_1 + 0xc),s_Invalid_handle__0063a508,0x100);
  return -0xd;
}


