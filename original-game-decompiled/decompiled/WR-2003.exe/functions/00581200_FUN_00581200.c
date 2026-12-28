
/* ==== FUN_00581200 @ 00581200 ==== 
 * signature: undefined FUN_00581200(void)
 * body: 00581200-005812e4
 */

undefined4 * __thiscall FUN_00581200(undefined4 *param_1,undefined4 param_2)

{
  FUN_0056bac0();
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = param_2;
  *param_1 = &PTR_FUN_0061e4fc;
  if (param_1 != (undefined4 *)0x0) {
    *(ushort *)(param_1 + 0x35) = *(ushort *)(param_1 + 0x35) & 0xffbf;
  }
  *(undefined1 *)(param_1 + 0x39) = 1;
  param_1[0x3a] = DAT_00651d10;
  DAT_00651d10 = DAT_00651d10 + 1;
  param_1[0x3b] = 0;
  param_1[0x3c] = 1;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *param_1 = &PTR_FUN_0061e59c;
  param_1[0x40] = 0x3f800000;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x3f800000;
  param_1[0x44] = 0x3f800000;
  param_1[0x45] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = 0x3f800000;
  param_1[0x49] = 0x3f800000;
  return param_1;
}


