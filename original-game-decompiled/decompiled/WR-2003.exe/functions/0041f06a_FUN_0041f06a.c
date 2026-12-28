
/* ==== FUN_0041f06a @ 0041f06a ==== 
 * signature: undefined FUN_0041f06a(void)
 * body: 0041f06a-0041f06f
 */

float10 __thiscall FUN_0041f06a(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  float10 in_ST1;
  float10 in_ST4;
  
  pfVar2 = (float *)(param_1 + 8);
  iVar1 = 3;
  do {
    if (*pfVar2 < *(float *)((param_2 - param_1) + (int)pfVar2)) {
      *pfVar2 = *(float *)((param_2 - param_1) + (int)pfVar2);
    }
    pfVar2 = pfVar2 + -1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return in_ST1 + in_ST4;
}


