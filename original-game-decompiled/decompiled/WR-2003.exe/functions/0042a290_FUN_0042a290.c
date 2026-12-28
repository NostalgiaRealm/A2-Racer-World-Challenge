
/* ==== FUN_0042a290 @ 0042a290 ==== 
 * signature: undefined FUN_0042a290(void)
 * body: 0042a290-0042a2bc
 */

void __fastcall FUN_0042a290(uint *param_1)

{
  param_1[4] = (uint)(param_1 + 5);
  *(undefined2 *)(param_1 + 3) = 2;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[8] = 0;
  *param_1 = *param_1 & 0xffffc008 | 8;
  return;
}


