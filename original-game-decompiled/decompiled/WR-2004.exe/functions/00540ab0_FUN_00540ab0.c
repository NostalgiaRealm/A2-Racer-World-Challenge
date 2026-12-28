
/* ==== FUN_00540ab0 @ 00540ab0 ==== 
 * signature: undefined FUN_00540ab0(void)
 * body: 00540ab0-00540ae3
 */

void __thiscall FUN_00540ab0(int param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = *param_2;
  *(undefined4 *)(param_1 + 0x48) = 1;
  if (3.0 < fVar1 - *(float *)(param_1 + 0x44)) {
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return;
}


