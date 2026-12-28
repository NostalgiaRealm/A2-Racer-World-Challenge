
/* ==== FUN_004fdf70 @ 004fdf70 ==== 
 * signature: undefined FUN_004fdf70(void)
 * body: 004fdf70-004fe02c
 */

undefined4 __thiscall FUN_004fdf70(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x310) < 0) {
    _strncpy((char *)(param_1 + 0xc),s_No_image_file_loaded__00648978,0x100);
    return 0xfffffffc;
  }
  if (((param_2 < 0) || (0x1f < param_2)) ||
     (iVar2 = param_2 * 0x10 + param_1, *(int *)(param_2 * 0x10 + 0x31c + param_1) == 0)) {
    _strncpy((char *)(param_1 + 0xc),s_Invalid_handle__00648990,0x100);
    return 0xfffffff3;
  }
  iVar1 = *(int *)(iVar2 + 0x324);
  if (param_4 != 0) {
    if (param_4 == 1) {
      *(int *)(iVar2 + 0x328) = *(int *)(iVar2 + 0x328) + param_3;
      goto LAB_004fdfe8;
    }
    if (param_4 != 2) goto LAB_004fdfe8;
    param_3 = param_3 + iVar1;
  }
  *(int *)(iVar2 + 0x328) = param_3;
LAB_004fdfe8:
  if (*(int *)(iVar2 + 0x328) < 0) {
    *(undefined4 *)(iVar2 + 0x328) = 0;
  }
  if (iVar1 < *(int *)(iVar2 + 0x328)) {
    *(int *)(iVar2 + 0x328) = iVar1;
  }
  return 0;
}


