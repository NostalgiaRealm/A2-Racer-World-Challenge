
/* ==== FUN_005409d0 @ 005409d0 ==== 
 * signature: undefined FUN_005409d0(void)
 * body: 005409d0-00540aa5
 */

float10 __fastcall FUN_005409d0(int param_1)

{
  int iVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 8) == '\0') {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(float *)(iVar1 + 0xb4) <= *(float *)(iVar1 + 0x90)) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = *(float *)(iVar1 + 0xb4) - *(float *)(iVar1 + 0x90);
    }
    if ((fVar2 <= *(float *)(iVar1 + 0x94)) &&
       (*(float *)(iVar1 + 0xb8) <= *(float *)(iVar1 + 0x88))) {
      return (float10)0.0;
    }
  }
  else if (*(int *)(param_1 + 0x48) == 4) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(float *)(iVar1 + 0xb4) <= *(float *)(iVar1 + 0x90)) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = *(float *)(iVar1 + 0xb4) - *(float *)(iVar1 + 0x90);
    }
    if ((fVar2 <= *(float *)(iVar1 + 0x94)) &&
       (*(float *)(iVar1 + 0xb8) <= *(float *)(iVar1 + 0x88))) {
      return (float10)0.0;
    }
  }
  return (float10)1.0;
}


