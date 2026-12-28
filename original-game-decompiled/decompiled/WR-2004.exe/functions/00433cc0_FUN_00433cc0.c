
/* ==== FUN_00433cc0 @ 00433cc0 ==== 
 * signature: undefined FUN_00433cc0(void)
 * body: 00433cc0-00433cec
 */

void __thiscall FUN_00433cc0(int param_1,float param_2)

{
  if (param_2 != *(float *)(param_1 + 0x70)) {
    *(float *)(param_1 + 0x70) = param_2;
    FUN_00429ae0();
    return;
  }
  return;
}


