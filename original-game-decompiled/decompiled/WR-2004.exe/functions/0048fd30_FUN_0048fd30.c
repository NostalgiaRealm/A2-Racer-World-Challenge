
/* ==== FUN_0048fd30 @ 0048fd30 ==== 
 * signature: undefined FUN_0048fd30(void)
 * body: 0048fd30-0048fdce
 */

void FUN_0048fd30(int param_1)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(param_1 + 0x4f8);
  iVar1 = 10;
  do {
    FUN_005f9250(*pfVar2 * 2.0,pfVar2[1]);
    FUN_005f9250(pfVar2[0x14] * 2.0,pfVar2[0x15]);
    pfVar2 = pfVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_005f9000();
  FUN_005f9000();
  FUN_005f8ed0(0,0x40000000,0,0x3f800000,1,1);
  FUN_005f8ed0(0,0x40000000,0,0x3f800000,1,1);
  return;
}


