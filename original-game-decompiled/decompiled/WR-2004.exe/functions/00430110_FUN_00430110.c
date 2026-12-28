
/* ==== FUN_00430110 @ 00430110 ==== 
 * signature: undefined FUN_00430110(void)
 * body: 00430110-00430148
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00430110(int param_1,float param_2)

{
  *(float *)(param_1 + 0x14) = param_2;
  if (param_2 - _DAT_006555f8 < *(float *)(param_1 + 0x1c)) {
    *(undefined4 *)(param_1 + 0x18) = 1;
    return;
  }
  _DAT_006555f8 = param_2;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


