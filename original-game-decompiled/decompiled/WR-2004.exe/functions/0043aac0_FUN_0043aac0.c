
/* ==== FUN_0043aac0 @ 0043aac0 ==== 
 * signature: undefined FUN_0043aac0(void)
 * body: 0043aac0-0043ab47
 */

float10 __fastcall FUN_0043aac0(int param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar5 = (float10)0.0;
  pcVar3 = (char *)(param_1 + 0x16);
  piVar2 = (int *)(*(int *)(param_1 + 0x40) + 0x70);
  iVar4 = 2;
  do {
    iVar1 = *piVar2;
    if ((iVar1 != 0) && (*pcVar3 != '\x03')) {
      fVar6 = ((float10)*(float *)(iVar1 + 0xb8) * (float10)*(float *)(iVar1 + 0xb8) +
              (float10)*(float *)(iVar1 + 0xb4) * (float10)*(float *)(iVar1 + 0xb4) +
              (float10)*(float *)(iVar1 + 0xb0) * (float10)*(float *)(iVar1 + 0xb0)) *
              (float10)2.5e-05;
      if ((float10)0.25 < fVar6) {
        fVar6 = (float10)0.25;
      }
      fVar6 = (float10)fcos(SQRT(fVar6));
      fVar5 = ((float10)1.0 - fVar6) * (float10)*(float *)(iVar1 + 4) *
              (float10)*(float *)(*(int *)(iVar1 + 0xc) + 0xb0) + fVar5;
    }
    piVar2 = piVar2 + 1;
    pcVar3 = pcVar3 + 0x14;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return fVar5;
}


