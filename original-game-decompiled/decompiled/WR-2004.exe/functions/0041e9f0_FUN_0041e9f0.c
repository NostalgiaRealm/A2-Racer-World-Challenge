
/* ==== FUN_0041e9f0 @ 0041e9f0 ==== 
 * signature: undefined FUN_0041e9f0(void)
 * body: 0041e9f0-0041ea1a
 */

void __thiscall FUN_0041e9f0(int param_1,int param_2)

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


