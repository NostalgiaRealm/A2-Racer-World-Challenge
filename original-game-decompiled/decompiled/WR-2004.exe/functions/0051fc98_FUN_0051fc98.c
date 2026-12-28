
/* ==== FUN_0051fc98 @ 0051fc98 ==== 
 * signature: undefined FUN_0051fc98(void)
 * body: 0051fc98-0051fd68
 */

undefined4 FUN_0051fc98(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_00475d20(&DAT_00657e83);
  local_c = 0;
  do {
    iVar1 = FUN_00538060();
    if (iVar1 <= local_c) {
LAB_0051fd4c:
      FUN_00475e60(local_8);
      FUN_00475e70();
      return param_1;
    }
    piVar2 = (int *)FUN_00538320(local_c);
    if (*piVar2 == param_2) {
      iVar1 = FUN_00538320(local_c);
      iVar1 = *(int *)(iVar1 + 4);
      if (-1 < iVar1) {
        if (iVar1 < 2) {
          iVar1 = FUN_00538320(local_c);
          FUN_00475eb0(iVar1 + 8);
        }
        else if (iVar1 == 2) {
          FUN_00475f00(s_DaviLead_pss_0063d7a0);
        }
      }
      goto LAB_0051fd4c;
    }
    local_c = local_c + 1;
  } while( true );
}


