
/* ==== FUN_00432480 @ 00432480 ==== 
 * signature: undefined FUN_00432480(void)
 * body: 00432480-004324c5
 */

void __thiscall FUN_00432480(int *param_1,int param_2)

{
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))(*(float *)(param_2 + 0xfc) + *(float *)(param_2 + 0xf8),0)
    ;
  }
  (**(code **)(*param_1 + 0x20))();
  return;
}


