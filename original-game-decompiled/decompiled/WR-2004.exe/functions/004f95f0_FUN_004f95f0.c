
/* ==== FUN_004f95f0 @ 004f95f0 ==== 
 * signature: undefined FUN_004f95f0(void)
 * body: 004f95f0-004f965a
 */

undefined4 __thiscall FUN_004f95f0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x310) < 0) {
    _strncpy((char *)(param_1 + 0xc),s_No_image_file_loaded__0063a4f0,0x100);
    return 0xfffffffc;
  }
  if (((-1 < param_2) && (param_2 < 0x20)) && (*(int *)(param_2 * 0x10 + 0x31c + param_1) != 0)) {
    uVar1 = FUN_005b3d20();
    return uVar1;
  }
  _strncpy((char *)(param_1 + 0xc),s_Invalid_handle__0063a508,0x100);
  return 0xfffffff3;
}


