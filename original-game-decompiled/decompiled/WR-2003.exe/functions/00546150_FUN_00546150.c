
/* ==== FUN_00546150 @ 00546150 ==== 
 * signature: undefined FUN_00546150(void)
 * body: 00546150-00546188
 */

void __thiscall FUN_00546150(int param_1,float *param_2)

{
  if (3.0 < *param_2 - *(float *)(param_1 + 0x44)) {
    *(undefined4 *)(param_1 + 0x48) = 1;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  return;
}


