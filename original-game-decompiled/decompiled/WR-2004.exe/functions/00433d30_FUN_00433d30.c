
/* ==== FUN_00433d30 @ 00433d30 ==== 
 * signature: undefined FUN_00433d30(void)
 * body: 00433d30-00433d5c
 */

void __thiscall FUN_00433d30(int param_1,float param_2)

{
  if (param_2 != *(float *)(param_1 + 0x74)) {
    *(float *)(param_1 + 0x74) = param_2;
    FUN_00429ae0();
    return;
  }
  return;
}


