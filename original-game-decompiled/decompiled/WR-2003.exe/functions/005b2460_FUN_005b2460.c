
/* ==== FUN_005b2460 @ 005b2460 ==== 
 * signature: undefined FUN_005b2460(void)
 * body: 005b2460-005b24ae
 */

undefined4 * __thiscall
FUN_005b2460(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined2 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0057f9d0(param_2,param_3,param_4,param_5,param_6);
  *(undefined2 *)(param_1 + 0xd) = param_7;
  *(undefined2 *)(param_1 + 0xe) = param_8;
  *param_1 = &PTR_FUN_0061fc4c;
  param_1[0xf] = param_9;
  param_1[0x10] = param_10;
  return param_1;
}


