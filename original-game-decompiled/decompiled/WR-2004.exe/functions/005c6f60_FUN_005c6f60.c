
/* ==== FUN_005c6f60 @ 005c6f60 ==== 
 * signature: undefined FUN_005c6f60(void)
 * body: 005c6f60-005c6f81
 */

void __thiscall FUN_005c6f60(int param_1,int param_2,float param_3)

{
  *(float *)(param_2 * 0x8c + param_1 + 0x40) =
       (*(float *)(param_2 * 0x8c + 0x3c + param_1) - param_3) * *(float *)(param_1 + 0x6cc);
  return;
}


