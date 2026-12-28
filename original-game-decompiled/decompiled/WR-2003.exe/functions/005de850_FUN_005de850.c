
/* ==== FUN_005de850 @ 005de850 ==== 
 * signature: undefined FUN_005de850(void)
 * body: 005de850-005de8b9
 */

int FUN_005de850(uint param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return -3;
  }
  if (param_1 == DAT_00667d58) {
    return -2;
  }
  if ((DAT_006677b0 <= param_1) && (param_1 < DAT_006677b0 + DAT_006677a4 * DAT_006677ac * 8)) {
    return (int)(CONCAT44((int)(param_1 - DAT_006677b0) >> 0x1f,(int)(param_1 - DAT_006677b0) >> 3)
                / (longlong)DAT_006677a4);
  }
  iVar1 = FUN_005dc330(DAT_00667e54,param_1);
  if (iVar1 != -1) {
    return iVar1 + DAT_006677ac;
  }
  return -1;
}


