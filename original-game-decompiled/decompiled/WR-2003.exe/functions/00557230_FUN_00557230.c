
/* ==== FUN_00557230 @ 00557230 ==== 
 * signature: undefined FUN_00557230(void)
 * body: 00557230-00557264
 */

void __thiscall FUN_00557230(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0xac) < param_2) {
    FUN_00557cb0();
  }
  *(float *)(param_1 + 0xac) = param_2;
  FUN_00612a20(param_2);
  return;
}


