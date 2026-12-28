
/* ==== FUN_00542f90 @ 00542f90 ==== 
 * signature: undefined FUN_00542f90(void)
 * body: 00542f90-00542fb9
 */

void __thiscall FUN_00542f90(int param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00543810(param_2);
  if (fVar1 < (float10)*(float *)(param_1 + 0x20)) {
    *(float *)(param_1 + 0x54) = (float)fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  return;
}


