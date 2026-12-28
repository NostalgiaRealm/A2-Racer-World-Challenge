
/* ==== FUN_004316a0 @ 004316a0 ==== 
 * signature: undefined FUN_004316a0(void)
 * body: 004316a0-004316e5
 */

void __thiscall FUN_004316a0(int *param_1,int param_2)

{
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))(*(float *)(param_2 + 0xfc) + *(float *)(param_2 + 0xf8),0)
    ;
  }
  (**(code **)(*param_1 + 0x20))();
  return;
}


