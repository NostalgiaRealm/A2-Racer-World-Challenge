
/* ==== FUN_00551850 @ 00551850 ==== 
 * signature: undefined FUN_00551850(void)
 * body: 00551850-00551886
 */

void __thiscall FUN_00551850(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0xac) < param_2) {
    FUN_00552270();
  }
  *(float *)(param_1 + 0xac) = param_2;
  FUN_006063d0(param_2);
  return;
}


