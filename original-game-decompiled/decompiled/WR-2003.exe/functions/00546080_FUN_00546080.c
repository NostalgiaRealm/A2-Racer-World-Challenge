
/* ==== FUN_00546080 @ 00546080 ==== 
 * signature: undefined FUN_00546080(void)
 * body: 00546080-00546149
 */

float10 __fastcall FUN_00546080(int param_1)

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


