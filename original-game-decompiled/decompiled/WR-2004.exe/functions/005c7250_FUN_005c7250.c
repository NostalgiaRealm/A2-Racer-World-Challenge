
/* ==== FUN_005c7250 @ 005c7250 ==== 
 * signature: undefined FUN_005c7250(void)
 * body: 005c7250-005c7263
 */

float10 __fastcall FUN_005c7250(int param_1)

{
  return ABS((float10)*(float *)(param_1 + 0x1c + *(int *)(param_1 + 0x6ec) * 4) -
             (float10)*(float *)(param_1 + 0x134 + *(int *)(param_1 + 0x6ec) * 4));
}


