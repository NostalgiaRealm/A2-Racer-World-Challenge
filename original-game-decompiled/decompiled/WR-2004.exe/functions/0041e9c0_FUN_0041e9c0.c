
/* ==== FUN_0041e9c0 @ 0041e9c0 ==== 
 * signature: undefined FUN_0041e9c0(void)
 * body: 0041e9c0-0041e9ea
 */

void __thiscall FUN_0041e9c0(int param_1,int param_2)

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


