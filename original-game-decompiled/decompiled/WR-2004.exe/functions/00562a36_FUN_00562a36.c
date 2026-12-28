
/* ==== FUN_00562a36 @ 00562a36 ==== 
 * signature: undefined FUN_00562a36(void)
 * body: 00562a36-00562b75
 */

void FUN_00562a36(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 1) {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_006432c0)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_006432f4 + param_4 * 4);
    }
    iVar2 = (int)(param_3 * 0x16d + -0x63db + iVar1 + 1 + ((int)(param_3 - 1) >> 2)) % 7;
    if (param_6 < iVar2) {
      iVar1 = iVar1 + 1 + (param_5 * 7 - iVar2) + param_6;
    }
    else {
      iVar1 = iVar1 + -6 + (param_5 * 7 - iVar2) + param_6;
    }
    if (param_5 == 5) {
      if ((param_3 & 3) == 0) {
        iVar2 = *(int *)(&DAT_006432c4 + param_4 * 4);
      }
      else {
        iVar2 = *(int *)(&DAT_006432f8 + param_4 * 4);
      }
      if (iVar2 < iVar1) {
        iVar1 = iVar1 + -7;
      }
    }
  }
  else {
    if ((param_3 & 3) == 0) {
      iVar1 = (&DAT_006432c0)[param_4];
    }
    else {
      iVar1 = *(int *)(&DAT_006432f4 + param_4 * 4);
    }
    iVar1 = iVar1 + param_7;
  }
  if (param_1 == 1) {
    DAT_006432a8 = param_3;
    DAT_006432b0 = ((param_8 * 0x3c + param_9) * 0x3c + param_10) * 1000 + param_11;
    DAT_006432ac = iVar1;
  }
  else {
    DAT_006432c0 = ((param_8 * 0x3c + param_9) * 0x3c + DAT_0064321c + param_10) * 1000 + param_11;
    if (DAT_006432c0 < 0) {
      DAT_006432c0 = DAT_006432c0 + 86400000;
      DAT_006432bc = iVar1 + -1;
    }
    else {
      DAT_006432bc = iVar1;
      if (86399999 < DAT_006432c0) {
        DAT_006432c0 = DAT_006432c0 + -86400000;
        DAT_006432bc = iVar1 + 1;
      }
    }
    DAT_006432b8 = param_3;
  }
  return;
}


