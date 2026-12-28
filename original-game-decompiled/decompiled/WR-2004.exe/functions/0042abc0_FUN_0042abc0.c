
/* ==== FUN_0042abc0 @ 0042abc0 ==== 
 * signature: undefined FUN_0042abc0(void)
 * body: 0042abc0-0042ac1e
 */

void __thiscall FUN_0042abc0(int param_1,float *param_2,float param_3)

{
  undefined4 uVar1;
  int *in_stack_00000018;
  
  if (param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2 <= param_3 * param_3)
  {
    uVar1 = *(undefined4 *)(param_1 + 4);
    if (*in_stack_00000018 <= in_stack_00000018[1]) {
      FUN_00423800();
    }
    *(undefined4 *)(in_stack_00000018[2] + in_stack_00000018[1] * 4) = uVar1;
    in_stack_00000018[1] = in_stack_00000018[1] + 1;
  }
  return;
}


