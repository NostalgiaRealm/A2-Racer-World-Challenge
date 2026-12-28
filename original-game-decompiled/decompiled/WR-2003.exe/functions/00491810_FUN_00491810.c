
/* ==== FUN_00491810 @ 00491810 ==== 
 * signature: undefined FUN_00491810(void)
 * body: 00491810-004918d1
 */

void __thiscall FUN_00491810(int param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_3 * 4);
  if (iVar1 != 0) {
    if ((((*(char *)(iVar1 + 0x90) == '\0') || (*param_2 != *(float *)(iVar1 + 0x74))) ||
        (param_2[1] != *(float *)(iVar1 + 0x78))) || (param_2[2] != *(float *)(iVar1 + 0x7c))) {
      *(float *)(iVar1 + 0x74) = *param_2;
      *(float *)(iVar1 + 0x78) = param_2[1];
      *(float *)(iVar1 + 0x7c) = param_2[2];
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      *(float *)(iVar1 + 0x80) = *param_2;
      *(float *)(iVar1 + 0x84) = fVar2;
      *(float *)(iVar1 + 0x88) = fVar3;
      fVar4 = (float10)FUN_0041f010();
      if (fVar4 < (float10)1e-10) {
        *(undefined1 *)(iVar1 + 0x90) = 0;
        return;
      }
      *(undefined1 *)(iVar1 + 0x90) = 1;
    }
    FUN_004349a0();
  }
  return;
}


