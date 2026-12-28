
/* ==== FUN_0045ddb0 @ 0045ddb0 ==== 
 * signature: undefined FUN_0045ddb0(void)
 * body: 0045ddb0-0045debf
 */

float10 __thiscall FUN_0045ddb0(int param_1,int param_2,char param_3,char param_4)

{
  float fVar1;
  char cVar2;
  bool bVar3;
  
  fVar1 = *(float *)(param_1 + 0x18);
  if (param_4 != '\0') {
    fVar1 = fVar1 + fVar1;
  }
  cVar2 = *(char *)(param_1 + 0xc);
  fVar1 = *(float *)(param_2 + 4) * fVar1;
  if (cVar2 == '\0') {
    fVar1 = *(float *)(param_1 + 0x20) - fVar1;
  }
  else {
    fVar1 = fVar1 + *(float *)(param_1 + 0x20);
  }
  *(float *)(param_1 + 0x20) = fVar1;
  if (cVar2 == '\0') {
    if (*(float *)(param_1 + 0x20) < *(float *)(param_1 + 0x28)) {
      bVar3 = true;
      goto LAB_0045de02;
    }
  }
  else if (*(float *)(param_1 + 0x28) < *(float *)(param_1 + 0x20)) {
    bVar3 = true;
    goto LAB_0045de02;
  }
  bVar3 = false;
LAB_0045de02:
  *(bool *)(param_1 + 0xd) = bVar3;
  if (bVar3) {
    if (param_3 == '\0') {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x28);
      return (float10)*(float *)(param_1 + 0x20);
    }
    if (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14)) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x24);
      return (float10)*(float *)(param_1 + 0x20);
    }
    fVar1 = *(float *)(param_1 + 0x20);
    if (cVar2 == '\0') {
      if (fVar1 < *(float *)(param_1 + 0x28)) {
        do {
          fVar1 = (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x28)) + fVar1;
        } while (fVar1 < *(float *)(param_1 + 0x28));
        *(float *)(param_1 + 0x20) = fVar1;
        return (float10)*(float *)(param_1 + 0x20);
      }
    }
    else if (*(float *)(param_1 + 0x28) < fVar1) {
      do {
        fVar1 = (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 0x28)) + fVar1;
      } while (*(float *)(param_1 + 0x28) < fVar1);
      *(float *)(param_1 + 0x20) = fVar1;
      return (float10)*(float *)(param_1 + 0x20);
    }
  }
  return (float10)*(float *)(param_1 + 0x20);
}


