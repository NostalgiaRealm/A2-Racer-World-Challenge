
/* ==== FUN_0048ad10 @ 0048ad10 ==== 
 * signature: undefined FUN_0048ad10(void)
 * body: 0048ad10-0048ad5b
 */

undefined4 * __thiscall
FUN_0048ad10(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,
            undefined1 param_5,undefined1 param_6)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_005fa090(param_2);
  param_1[5] = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  *(undefined1 *)((int)param_1 + 0x1d) = param_6;
  param_1[6] = param_4;
  *(undefined1 *)(param_1 + 7) = param_5;
  *param_1 = &PTR_FUN_0060bc14;
  return param_1;
}


