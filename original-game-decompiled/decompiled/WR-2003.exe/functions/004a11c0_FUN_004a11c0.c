
/* ==== FUN_004a11c0 @ 004a11c0 ==== 
 * signature: undefined FUN_004a11c0(void)
 * body: 004a11c0-004a128b
 */

float10 __thiscall FUN_004a11c0(int param_1,float param_2,undefined1 *param_3)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(param_1 + 0xc);
  fVar3 = (float10)param_2;
  if (param_2 <= fVar1) {
    if (param_2 < 0.0) {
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
      fVar3 = (float10)fVar1 - fVar3;
    }
  }
  else {
    fVar3 = (float10)param_2 - (float10)fVar1;
    if ((float10)fVar1 < fVar3) {
      fVar3 = (float10)0.0;
    }
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      if (iVar2 == 1) {
        *param_3 = 0;
        return (float10)fVar1 - fVar3;
      }
      if (iVar2 == 2) {
        return (float10)fVar1;
      }
    }
  }
  return fVar3;
}


