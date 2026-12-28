
/* ==== FUN_00499b00 @ 00499b00 ==== 
 * signature: undefined FUN_00499b00(void)
 * body: 00499b00-00499b93
 */

void __thiscall FUN_00499b00(int param_1,undefined4 param_2)

{
  float fVar1;
  float10 fVar2;
  
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  fVar2 = (float10)FUN_00499a00(param_2,0x3a83126f);
  if (*(char *)(param_1 + 0x24) != '\0') {
    fVar1 = *(float *)(*(int *)(param_1 + 0xc) + 0x18);
    if (fVar2 <= (float10)0.001) {
      fVar2 = (float10)*(float *)(param_1 + 0x14) - (float10)(fVar1 * *(float *)(param_1 + 0x20));
    }
    else {
      fVar2 = (float10)(fVar1 * *(float *)(param_1 + 0x1c)) + (float10)*(float *)(param_1 + 0x14);
    }
    if (fVar2 < (float10)0.0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    if ((float10)1.0 < fVar2) {
      fVar2 = (float10)1.0;
    }
  }
  *(float *)(param_1 + 0x18) = (float)fVar2;
  return;
}


