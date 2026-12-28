
/* ==== FUN_005ccdc0 @ 005ccdc0 ==== 
 * signature: undefined FUN_005ccdc0(void)
 * body: 005ccdc0-005ccde6
 */

void __fastcall FUN_005ccdc0(undefined4 *param_1)

{
  param_1[3] = param_1 + 4;
  *(undefined2 *)(param_1 + 2) = 2;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *param_1 = &PTR_FUN_00614394;
  param_1[1] = param_1[1] & 0xfffffffd | 1;
  return;
}


