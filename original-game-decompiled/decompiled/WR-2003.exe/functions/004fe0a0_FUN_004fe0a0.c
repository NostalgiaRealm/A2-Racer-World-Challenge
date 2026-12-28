
/* ==== FUN_004fe0a0 @ 004fe0a0 ==== 
 * signature: undefined FUN_004fe0a0(void)
 * body: 004fe0a0-004fe10a
 */

undefined4 __thiscall FUN_004fe0a0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x310) < 0) {
    _strncpy((char *)(param_1 + 0xc),s_No_image_file_loaded__00648978,0x100);
    return 0xfffffffc;
  }
  if (((-1 < param_2) && (param_2 < 0x20)) && (*(int *)(param_2 * 0x10 + 0x31c + param_1) != 0)) {
    uVar1 = FUN_005bf210();
    return uVar1;
  }
  _strncpy((char *)(param_1 + 0xc),s_Invalid_handle__00648990,0x100);
  return 0xfffffff3;
}


