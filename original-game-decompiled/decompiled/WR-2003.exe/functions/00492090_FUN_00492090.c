
/* ==== FUN_00492090 @ 00492090 ==== 
 * signature: undefined FUN_00492090(void)
 * body: 00492090-0049212d
 */

void FUN_00492090(int param_1)

{
  int iVar1;
  float *pfVar2;
  
  pfVar2 = (float *)(param_1 + 0x4f8);
  iVar1 = 10;
  do {
    FUN_00605340(*pfVar2 * 2.0,pfVar2[1]);
    FUN_00605340(pfVar2[0x14] * 2.0,pfVar2[0x15]);
    pfVar2 = pfVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_00605090();
  FUN_00605090();
  FUN_00604f50(0,0x40000000,0,0x3f800000,1,1);
  FUN_00604f50(0,0x40000000,0,0x3f800000,1,1);
  return;
}


