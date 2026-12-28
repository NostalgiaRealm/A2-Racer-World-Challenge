
/* ==== FUN_00430ec0 @ 00430ec0 ==== 
 * signature: undefined FUN_00430ec0(void)
 * body: 00430ec0-00430eee
 */

void __fastcall FUN_00430ec0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  *param_1 = 1;
  param_1[7] = 0x3f800000;
  param_1[6] = 1;
  return;
}


