
/* ==== FUN_004976c0 @ 004976c0 ==== 
 * signature: undefined FUN_004976c0(void)
 * body: 004976c0-0049774c
 */

void __thiscall FUN_004976c0(int param_1,undefined4 param_2)

{
  float fVar1;
  int extraout_ECX;
  float10 fVar2;
  
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = param_2;
  fVar2 = (float10)FUN_004975c0(param_2,0x3a83126f);
  if (*(char *)(extraout_ECX + 0x24) != '\0') {
    fVar1 = *(float *)(*(int *)(extraout_ECX + 0xc) + 0x18);
    if (fVar2 <= (float10)0.001) {
      fVar2 = (float10)*(float *)(extraout_ECX + 0x14) -
              (float10)(fVar1 * *(float *)(extraout_ECX + 0x20));
    }
    else {
      fVar2 = (float10)(fVar1 * *(float *)(extraout_ECX + 0x1c)) +
              (float10)*(float *)(extraout_ECX + 0x14);
    }
    if (fVar2 < (float10)0.0) {
      *(undefined4 *)(extraout_ECX + 0x18) = 0;
      return;
    }
    if ((float10)1.0 < fVar2) {
      fVar2 = (float10)1.0;
    }
  }
  *(float *)(extraout_ECX + 0x18) = (float)fVar2;
  return;
}


