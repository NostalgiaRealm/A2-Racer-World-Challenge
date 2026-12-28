
/* ==== FUN_00490a50 @ 00490a50 ==== 
 * signature: undefined FUN_00490a50(void)
 * body: 00490a50-00490ae2
 */

float10 __thiscall FUN_00490a50(int param_1,float param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  if (2.0 < param_2) {
    param_2 = 2.0;
  }
  if (((*(int *)(param_1 + 0x1b8) == 4) && ((param_3 == 0 || (param_3 == 1)))) ||
     ((*(int *)(param_1 + 0x1b8) == 2 && (param_3 == 0)))) {
    fVar3 = (float10)FUN_005f8f00(param_2);
    fVar1 = *(float *)(param_1 + 0x1c0);
    fVar2 = *(float *)(param_1 + 0x1c8);
  }
  else {
    fVar3 = (float10)FUN_005f8f00(param_2);
    fVar1 = *(float *)(param_1 + 0x1c4);
    fVar2 = *(float *)(param_1 + 0x1cc);
  }
  fVar3 = fVar3 * (float10)fVar1 + (float10)fVar2;
  if (fVar3 < (float10)0.0) {
    fVar3 = -fVar3;
  }
  return fVar3;
}


