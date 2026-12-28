
/* ==== FUN_0049a560 @ 0049a560 ==== 
 * signature: undefined FUN_0049a560(void)
 * body: 0049a560-0049a5ca
 */

void __fastcall FUN_0049a560(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    fVar1 = (float10)FUN_00479d40();
    *(float *)(param_1 + 0x20) = (float)fVar1;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return;
  }
  fVar1 = (float10)FUN_00479d40();
  fVar1 = fVar1 - (float10)*(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x24) = (float)(fVar1 - (float10)*(float *)(param_1 + 0x20));
  *(float *)(param_1 + 0x20) = (float)fVar1;
  if (*(float *)(param_1 + 0x2c) < *(float *)(param_1 + 0x24)) {
    fVar2 = (float10)*(float *)(param_1 + 0x24) - (float10)*(float *)(param_1 + 0x2c);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    *(float *)(param_1 + 0x20) = (float)(fVar1 - fVar2);
    *(float *)(param_1 + 0x30) = (float)(fVar2 + (float10)*(float *)(param_1 + 0x30));
    return;
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return;
}


