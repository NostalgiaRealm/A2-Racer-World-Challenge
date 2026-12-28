
/* ==== FUN_00434050 @ 00434050 ==== 
 * signature: undefined FUN_00434050(void)
 * body: 00434050-004340c3
 */

void __thiscall FUN_00434050(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 4)) {
    if (*(float *)(param_2 + 0x1c) != *(float *)(param_1 + -0x24)) {
      *(float *)(param_1 + -0x24) = *(float *)(param_2 + 0x1c);
      FUN_00429ae0(param_1 + -0x94);
    }
  }
  if ((param_2 == *(int *)(param_1 + 8)) &&
     (*(float *)(param_2 + 0x1c) != *(float *)(param_1 + -0x20))) {
    *(float *)(param_1 + -0x20) = *(float *)(param_2 + 0x1c);
    FUN_00429ae0();
    return;
  }
  return;
}


