
/* ==== FUN_0054df80 @ 0054df80 ==== 
 * signature: undefined FUN_0054df80(void)
 * body: 0054df80-0054dfa9
 */

void __thiscall FUN_0054df80(int param_1,int param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar1;
  if (*(float *)(param_1 + 0xc) < fVar1) {
    FUN_0054e170();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


