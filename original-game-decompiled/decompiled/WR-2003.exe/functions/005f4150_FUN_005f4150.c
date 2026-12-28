
/* ==== FUN_005f4150 @ 005f4150 ==== 
 * signature: undefined FUN_005f4150(void)
 * body: 005f4150-005f41bb
 */

undefined4 FUN_005f4150(int param_1)

{
  int iVar1;
  double local_10;
  
  FUN_005efe50(DAT_00667d58,param_1,&local_10);
  iVar1 = DAT_006677a4;
  if (0.0 < local_10) {
    while (iVar1 != 0) {
      iVar1 = iVar1 + -1;
      *(double *)(*(int *)(param_1 + 0x18) + iVar1 * 8) =
           -*(double *)(*(int *)(param_1 + 0x18) + iVar1 * 8);
    }
    *(double *)(param_1 + 0x10) = -*(double *)(param_1 + 0x10);
    return 1;
  }
  return 0;
}


