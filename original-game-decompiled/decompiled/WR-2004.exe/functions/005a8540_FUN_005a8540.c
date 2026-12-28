
/* ==== FUN_005a8540 @ 005a8540 ==== 
 * signature: undefined FUN_005a8540(void)
 * body: 005a8540-005a8593
 */

undefined4 * __thiscall
FUN_005a8540(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,ushort param_7,undefined4 param_8)

{
  FUN_0057a090(param_2,param_3,param_4,param_5,param_6);
  *(ushort *)(param_1 + 0xd) = param_7;
  param_1[0xf] = param_8;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  *param_1 = &PTR_FUN_00613bb4;
  param_1[0xe] = (uint)param_7 * 3;
  return param_1;
}


