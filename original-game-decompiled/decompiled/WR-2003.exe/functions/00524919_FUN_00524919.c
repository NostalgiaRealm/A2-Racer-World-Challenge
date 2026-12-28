
/* ==== FUN_00524919 @ 00524919 ==== 
 * signature: undefined FUN_00524919(void)
 * body: 00524919-005249e9
 */

undefined4 FUN_00524919(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_c;
  undefined1 local_8 [4];
  
  FUN_00477f50(&DAT_00666430);
  local_c = 0;
  do {
    iVar1 = FUN_0053d660();
    if (iVar1 <= local_c) {
LAB_005249cd:
      FUN_00478090(local_8);
      FUN_004780a0();
      return param_1;
    }
    piVar2 = (int *)FUN_0053d620(local_c);
    if (*piVar2 == param_2) {
      iVar1 = FUN_0053d620(local_c);
      iVar1 = *(int *)(iVar1 + 4);
      if (-1 < iVar1) {
        if (iVar1 < 2) {
          iVar1 = FUN_0053d620(local_c);
          FUN_004780e0(iVar1 + 8);
        }
        else if (iVar1 == 2) {
          FUN_00478130(s_DaviLead_pss_0064bd14);
        }
      }
      goto LAB_005249cd;
    }
    local_c = local_c + 1;
  } while( true );
}


