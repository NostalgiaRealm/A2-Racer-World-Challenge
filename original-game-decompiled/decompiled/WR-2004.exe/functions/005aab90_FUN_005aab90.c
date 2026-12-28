
/* ==== FUN_005aab90 @ 005aab90 ==== 
 * signature: undefined FUN_005aab90(void)
 * body: 005aab90-005aabde
 */

undefined4 * __thiscall
FUN_005aab90(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined2 param_7,undefined2 param_8,
            undefined4 param_9,undefined4 param_10)

{
  FUN_0057a090(param_2,param_3,param_4,param_5,param_6);
  *(undefined2 *)(param_1 + 0xd) = param_7;
  *(undefined2 *)(param_1 + 0xe) = param_8;
  *param_1 = &PTR_FUN_00613d6c;
  param_1[0xf] = param_9;
  param_1[0x10] = param_10;
  return param_1;
}


