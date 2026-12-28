
/* ==== FUN_005c7020 @ 005c7020 ==== 
 * signature: undefined FUN_005c7020(void)
 * body: 005c7020-005c706a
 */

void __thiscall FUN_005c7020(int param_1,undefined4 param_2,float param_3,float param_4)

{
  if ((*(float *)(param_1 + 0x700) == 0.0) && (*(float *)(param_1 + 0x708) <= 0.0)) {
    *(undefined4 *)(param_1 + 0x700) = param_2;
    *(float *)(param_1 + 0x704) = param_3;
    *(float *)(param_1 + 0x708) = param_3 + param_4;
  }
  return;
}


