
/* ==== FUN_0049ee60 @ 0049ee60 ==== 
 * signature: undefined FUN_0049ee60(void)
 * body: 0049ee60-0049ef21
 */

float10 __thiscall FUN_0049ee60(int param_1,float param_2,undefined1 *param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(param_1 + 0xc);
  if (param_2 <= fVar1) {
    if (0.0 <= param_2) {
      return (float10)param_2;
    }
    fVar3 = -(float10)param_2;
    if ((float10)fVar1 < fVar3) {
      fVar3 = (float10)0.0;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        *param_3 = 1;
        return fVar3;
      }
      if (iVar2 == 2) {
        return (float10)0.0;
      }
    }
  }
  else {
    fVar3 = (float10)param_2 - (float10)fVar1;
    if ((float10)fVar1 < fVar3) {
      fVar3 = (float10)0.0;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 == 0) {
      return fVar3;
    }
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return fVar3;
      }
      return (float10)fVar1;
    }
    *param_3 = 0;
  }
  return (float10)fVar1 - fVar3;
}


