
/* ==== FUN_005d72b0 @ 005d72b0 ==== 
 * signature: undefined FUN_005d72b0(void)
 * body: 005d72b0-005d731b
 */

void __thiscall FUN_005d72b0(int param_1,int *param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  
  iVar3 = *param_2 + -1;
  pfVar1 = (float *)param_2[1] + 5;
  pfVar2 = (float *)param_2[1];
  do {
    iVar3 = iVar3 + -1;
    *(float *)(param_3 + (int)pfVar1[4] * 4) =
         *pfVar2 * *(float *)(param_1 + 0xc0) +
         pfVar1[-3] * *(float *)(param_1 + 200) + pfVar1[-4] * *(float *)(param_1 + 0xc4) +
         *(float *)(param_1 + 0xb4) * *pfVar1 +
         pfVar1[-1] * *(float *)(param_1 + 0xb0) + pfVar1[1] * *(float *)(param_1 + 0xb8) +
         *(float *)(param_3 + (int)pfVar1[4] * 4);
    pfVar1 = pfVar1 + 0xc;
    pfVar2 = pfVar2 + 0xc;
  } while (-1 < iVar3);
  return;
}


