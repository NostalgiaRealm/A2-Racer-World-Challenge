
/* ==== FUN_005d27e0 @ 005d27e0 ==== 
 * signature: undefined FUN_005d27e0(void)
 * body: 005d27e0-005d282a
 */

void __thiscall FUN_005d27e0(int param_1,undefined4 param_2,float param_3,float param_4)

{
  if ((*(float *)(param_1 + 0x700) == 0.0) && (*(float *)(param_1 + 0x708) <= 0.0)) {
    *(undefined4 *)(param_1 + 0x700) = param_2;
    *(float *)(param_1 + 0x704) = param_3;
    *(float *)(param_1 + 0x708) = param_3 + param_4;
  }
  return;
}


