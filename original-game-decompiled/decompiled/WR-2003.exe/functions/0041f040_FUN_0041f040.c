
/* ==== FUN_0041f040 @ 0041f040 ==== 
 * signature: undefined FUN_0041f040(void)
 * body: 0041f040-0041f069
 */

void __thiscall FUN_0041f040(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(param_1 + 8);
  iVar1 = 3;
  do {
    if (*(float *)((param_2 - param_1) + (int)pfVar2) < *pfVar2) {
      *pfVar2 = *(float *)((param_2 - param_1) + (int)pfVar2);
    }
    pfVar2 = pfVar2 + -1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


