
/* ==== FUN_00516ee0 @ 00516ee0 ==== 
 * signature: undefined FUN_00516ee0(void)
 * body: 00516ee0-00516f27
 */

void FUN_00516ee0(void)

{
  float *pfVar1;
  float *pfVar2;
  float10 fVar3;
  int local_4;
  
  if (DAT_00666340 == '\0') {
    local_4 = 0;
    pfVar1 = (float *)&DAT_00665d4c;
    do {
      fVar3 = (float10)local_4;
      pfVar2 = pfVar1 + 1;
      local_4 = local_4 + 1;
      fVar3 = (float10)fsin(fVar3 * (float10)0.0055555557 * (float10)3.14);
      *pfVar1 = (float)fVar3;
      pfVar1 = pfVar2;
    } while ((int)pfVar2 < 0x6662ec);
    DAT_00666340 = '\x01';
  }
  return;
}


