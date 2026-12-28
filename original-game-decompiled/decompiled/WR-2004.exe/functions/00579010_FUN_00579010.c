
/* ==== FUN_00579010 @ 00579010 ==== 
 * signature: undefined FUN_00579010(void)
 * body: 00579010-00579060
 */

undefined4 * __thiscall FUN_00579010(undefined4 *param_1,int param_2)

{
  FUN_00566370();
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[0x3c] = 0;
  *param_1 = &PTR_FUN_0061271c;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)((int)param_1 + 0xfd) = 0;
  return param_1;
}


