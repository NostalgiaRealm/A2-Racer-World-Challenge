
/* ==== FUN_004fde80 @ 004fde80 ==== 
 * signature: undefined FUN_004fde80(void)
 * body: 004fde80-004fdf69
 */

int __thiscall FUN_004fde80(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x310) < 0) {
    _strncpy((char *)(param_1 + 0xc),s_No_image_file_loaded__00648978,0x100);
    return -4;
  }
  if (((-1 < param_2) && (param_2 < 0x20)) &&
     (iVar1 = param_2 * 0x10 + param_1, *(int *)(iVar1 + 0x31c) != 0)) {
    if (*(int *)(iVar1 + 0x324) <= *(int *)(iVar1 + 0x328)) {
      return -0xb;
    }
    iVar3 = *(int *)((param_2 + 0x32) * 0x10 + param_1) + *(int *)(iVar1 + 0x328);
    iVar2 = FUN_004fe390(*(int *)(param_1 + 0x310));
    if (iVar3 != iVar2) {
      FUN_004fe370(*(undefined4 *)(param_1 + 0x310),iVar3,0);
    }
    iVar2 = FUN_004fe340(param_3,1,param_4,*(undefined4 *)(param_1 + 0x310));
    *(int *)(iVar1 + 0x328) = *(int *)(iVar1 + 0x328) + iVar2;
    return iVar2;
  }
  _strncpy((char *)(param_1 + 0xc),s_Invalid_handle__00648990,0x100);
  return -0xd;
}


