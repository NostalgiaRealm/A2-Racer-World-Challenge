
/* ==== FUN_00433cf0 @ 00433cf0 ==== 
 * signature: undefined FUN_00433cf0(void)
 * body: 00433cf0-00433d25
 */

void __thiscall FUN_00433cf0(int param_1,int param_2)

{
  if ((param_2 == *(int *)(param_1 + 4)) && (*(float *)(param_2 + 0x1c) != *(float *)(param_1 + -8))
     ) {
    *(float *)(param_1 + -8) = *(float *)(param_2 + 0x1c);
    FUN_00429ae0();
    return;
  }
  return;
}


