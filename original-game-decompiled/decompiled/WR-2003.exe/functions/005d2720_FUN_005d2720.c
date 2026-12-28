
/* ==== FUN_005d2720 @ 005d2720 ==== 
 * signature: undefined FUN_005d2720(void)
 * body: 005d2720-005d2747
 */

void __thiscall FUN_005d2720(int param_1,int param_2,float param_3)

{
  *(float *)(param_1 + param_2 * 0x8c + 0x40) =
       (*(float *)(param_1 + 0x3c + param_2 * 0x8c) - param_3) * *(float *)(param_1 + 0x6cc);
  return;
}


