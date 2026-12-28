
/* ==== FUN_005d8640 @ 005d8640 ==== 
 * signature: undefined FUN_005d8640(void)
 * body: 005d8640-005d8666
 */

void __fastcall FUN_005d8640(undefined4 *param_1)

{
  param_1[3] = param_1 + 4;
  *(undefined2 *)(param_1 + 2) = 2;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *param_1 = &PTR_FUN_0062026c;
  param_1[1] = param_1[1] & 0xfffffffd | 1;
  return;
}


