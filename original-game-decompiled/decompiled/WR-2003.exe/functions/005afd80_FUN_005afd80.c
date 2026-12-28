
/* ==== FUN_005afd80 @ 005afd80 ==== 
 * signature: undefined FUN_005afd80(void)
 * body: 005afd80-005afdd4
 */

undefined4 * __thiscall
FUN_005afd80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,ushort param_7,undefined4 param_8)

{
  FUN_0057f9d0(param_2,param_3,param_4,param_5,param_6);
  *(ushort *)(param_1 + 0xd) = param_7;
  param_1[0xf] = param_8;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  *param_1 = &PTR_FUN_0061faa4;
  param_1[0xe] = (uint)param_7 * 3;
  return param_1;
}


