
/* ==== FUN_0041f070 @ 0041f070 ==== 
 * signature: undefined FUN_0041f070(void)
 * body: 0041f070-0041f099
 */

void __thiscall FUN_0041f070(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(param_1 + 8);
  iVar1 = 3;
  do {
    if (*pfVar2 < *(float *)((param_2 - param_1) + (int)pfVar2)) {
      *pfVar2 = *(float *)((param_2 - param_1) + (int)pfVar2);
    }
    pfVar2 = pfVar2 + -1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


