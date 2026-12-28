
/* ==== FUN_00512090 @ 00512090 ==== 
 * signature: undefined FUN_00512090(void)
 * body: 00512090-005120cd
 */

void FUN_00512090(void)

{
  float10 fVar1;
  int local_4;
  
  if (DAT_00657dcc == '\0') {
    local_4 = 0;
    do {
      fVar1 = (float10)local_4;
      local_4 = local_4 + 1;
      fVar1 = (float10)fsin(fVar1 * (float10)0.0055555557 * (float10)3.14);
      *(float *)(&DAT_006577d4 + local_4 * 4) = (float)fVar1;
    } while (local_4 < 0x168);
    DAT_00657dcc = '\x01';
  }
  return;
}


