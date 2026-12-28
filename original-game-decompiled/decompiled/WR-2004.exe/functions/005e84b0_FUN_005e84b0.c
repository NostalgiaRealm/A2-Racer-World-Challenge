
/* ==== FUN_005e84b0 @ 005e84b0 ==== 
 * signature: undefined FUN_005e84b0(void)
 * body: 005e84b0-005e8518
 */

undefined4 FUN_005e84b0(int param_1)

{
  int iVar1;
  double local_10;
  
  FUN_005e4320(DAT_006596a0,param_1,&local_10);
  iVar1 = DAT_006590ec;
  if (local_10 <= 0.0) {
    return 0;
  }
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    *(double *)(*(int *)(param_1 + 0x18) + iVar1 * 8) =
         -*(double *)(*(int *)(param_1 + 0x18) + iVar1 * 8);
  }
  *(double *)(param_1 + 0x10) = -*(double *)(param_1 + 0x10);
  return 1;
}


