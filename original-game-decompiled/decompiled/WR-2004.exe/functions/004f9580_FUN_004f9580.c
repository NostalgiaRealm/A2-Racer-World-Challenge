
/* ==== FUN_004f9580 @ 004f9580 ==== 
 * signature: undefined FUN_004f9580(void)
 * body: 004f9580-004f95eb
 */

undefined4 __thiscall FUN_004f9580(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x310) < 0) {
    _strncpy((char *)(param_1 + 0xc),s_No_image_file_loaded__0063a4f0,0x100);
    return 0xfffffffc;
  }
  if (((-1 < param_2) && (param_2 < 0x20)) && (*(int *)(param_2 * 0x10 + 0x31c + param_1) != 0)) {
    return *(undefined4 *)(param_2 * 0x10 + param_1 + 0x324);
  }
  _strncpy((char *)(param_1 + 0xc),s_Invalid_handle__0063a508,0x100);
  return 0xfffffff3;
}


