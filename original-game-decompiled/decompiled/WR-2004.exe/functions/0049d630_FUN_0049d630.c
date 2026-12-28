
/* ==== FUN_0049d630 @ 0049d630 ==== 
 * signature: undefined FUN_0049d630(void)
 * body: 0049d630-0049d64e
 */

void __thiscall FUN_0049d630(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x28) != param_2) {
    *(float *)(param_1 + 0x28) = param_2;
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  }
  return;
}


