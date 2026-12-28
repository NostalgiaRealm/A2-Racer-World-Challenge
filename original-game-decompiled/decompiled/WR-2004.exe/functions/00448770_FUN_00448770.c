
/* ==== FUN_00448770 @ 00448770 ==== 
 * signature: undefined FUN_00448770(void)
 * body: 00448770-004488b2
 */

void FUN_00448770(int param_1,int param_2)

{
  float *pfVar1;
  float local_48;
  float local_44;
  float local_40;
  
  param_2 = param_2 + -1;
  if (param_2 != 0) {
    pfVar1 = (float *)(param_1 + 0x54);
    do {
      pfVar1[-10] = (pfVar1[-2] - pfVar1[-0x13]) * 3.0 - (pfVar1[-0xd] + pfVar1[-0xd] + pfVar1[1]);
      pfVar1[-9] = (pfVar1[-1] - pfVar1[-0x12]) * 3.0 - (pfVar1[-0xc] + pfVar1[-0xc] + pfVar1[2]);
      pfVar1[-8] = (*pfVar1 - pfVar1[-0x11]) * 3.0 - (pfVar1[-0xb] + pfVar1[-0xb] + pfVar1[3]);
      FUN_004fa7b0((pfVar1[1] + pfVar1[-0xd]) -
                   ((pfVar1[-2] - pfVar1[-0x13]) + (pfVar1[-2] - pfVar1[-0x13])),
                   (pfVar1[2] + pfVar1[-0xc]) -
                   ((pfVar1[-1] - pfVar1[-0x12]) + (pfVar1[-1] - pfVar1[-0x12])),
                   (pfVar1[3] + pfVar1[-0xb]) -
                   ((*pfVar1 - pfVar1[-0x11]) + (*pfVar1 - pfVar1[-0x11])));
      pfVar1[-7] = local_48;
      pfVar1[-6] = local_44;
      param_2 = param_2 + -1;
      pfVar1[-5] = local_40;
      pfVar1 = pfVar1 + 0x11;
    } while (param_2 != 0);
  }
  return;
}


