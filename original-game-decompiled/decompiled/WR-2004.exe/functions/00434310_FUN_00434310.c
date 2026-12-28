
/* ==== FUN_00434310 @ 00434310 ==== 
 * signature: undefined FUN_00434310(void)
 * body: 00434310-00434335
 */

void __thiscall FUN_00434310(int param_1,float param_2)

{
  if (param_2 != *(float *)(param_1 + 0xd4)) {
    *(float *)(param_1 + 0xd4) = param_2;
    FUN_00433390();
  }
  return;
}


