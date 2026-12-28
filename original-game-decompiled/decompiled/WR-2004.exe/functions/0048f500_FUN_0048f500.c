
/* ==== FUN_0048f500 @ 0048f500 ==== 
 * signature: undefined FUN_0048f500(void)
 * body: 0048f500-0048f5c1
 */

void __thiscall FUN_0048f500(int param_1,float *param_2,int param_3)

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
      fVar4 = (float10)FUN_0041e990();
      if (fVar4 < (float10)1e-10) {
        *(undefined1 *)(iVar1 + 0x90) = 0;
        return;
      }
      *(undefined1 *)(iVar1 + 0x90) = 1;
    }
    FUN_00433a80();
  }
  return;
}


