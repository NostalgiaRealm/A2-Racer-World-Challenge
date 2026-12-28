
/* ==== FUN_00490530 @ 00490530 ==== 
 * signature: undefined FUN_00490530(void)
 * body: 00490530-004905e9
 */

void __thiscall FUN_00490530(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  if ((((*(char *)(param_1 + 0x90) == '\0') || (*param_2 != *(float *)(param_1 + 0x74))) ||
      (param_2[1] != *(float *)(param_1 + 0x78))) || (param_2[2] != *(float *)(param_1 + 0x7c))) {
    *(float *)(param_1 + 0x74) = *param_2;
    *(float *)(param_1 + 0x78) = param_2[1];
    *(float *)(param_1 + 0x7c) = param_2[2];
    fVar1 = param_2[1];
    fVar2 = param_2[2];
    *(float *)(param_1 + 0x80) = *param_2;
    *(float *)(param_1 + 0x84) = fVar1;
    *(float *)(param_1 + 0x88) = fVar2;
    fVar3 = (float10)FUN_0041f010();
    if (fVar3 < (float10)1e-10) {
      *(undefined1 *)(param_1 + 0x90) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x90) = 1;
  }
  FUN_004349a0();
  return;
}


