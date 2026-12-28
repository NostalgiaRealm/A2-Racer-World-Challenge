
/* ==== FUN_00434ec0 @ 00434ec0 ==== 
 * signature: undefined FUN_00434ec0(void)
 * body: 00434ec0-00434ee2
 */

void __thiscall FUN_00434ec0(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x9c) != param_2) {
    *(float *)(param_1 + 0x9c) = param_2;
    FUN_00433a80();
  }
  return;
}


