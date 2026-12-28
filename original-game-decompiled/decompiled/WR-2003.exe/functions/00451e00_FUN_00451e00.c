
/* ==== FUN_00451e00 @ 00451e00 ==== 
 * signature: undefined FUN_00451e00(void)
 * body: 00451e00-00451e67
 */

undefined4 * __thiscall FUN_00451e00(undefined4 *param_1,int param_2,int param_3)

{
  FUN_005a4300();
  param_1[0x10] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[0x11] = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  *param_1 = &PTR_FUN_00615c64;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 1;
  *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xf8bf | 0x30;
  *(undefined2 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0xbf800000;
  return param_1;
}


