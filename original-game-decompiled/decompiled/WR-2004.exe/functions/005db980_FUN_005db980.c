
/* ==== FUN_005db980 @ 005db980 ==== 
 * signature: undefined FUN_005db980(void)
 * body: 005db980-005dba6e
 */

void FUN_005db980(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0060697e(DAT_0065981c,DAT_00659808,4,FUN_005dba70);
  DAT_00659810 = *(int *)(DAT_0065981c + -4 + DAT_00659808 * 4);
  if ((DAT_00659800 <= DAT_00659810) || (DAT_00659804 <= DAT_00659810)) {
    FUN_004238b0(s_qhull_error__qh_memsetup___large_0064bb90,DAT_00659810,DAT_00659800,DAT_00659804)
    ;
    FUN_005dbda0(4,0,0);
  }
  DAT_00659820 = thunk_FUN_00479a60(DAT_00659810 * 4 + 4);
  if (DAT_00659820 == 0) {
    FUN_004238b0(s_qhull_error__qh_memsetup___insuf_0064bb5c);
    FUN_005dbda0(4,0,0);
  }
  iVar1 = DAT_00659810 + 1;
  while (iVar1 != 0) {
    iVar1 = iVar1 + -1;
    *(int *)(DAT_00659820 + iVar1 * 4) = iVar1;
  }
  iVar1 = 0;
  iVar2 = 0;
  if (-1 < DAT_00659810) {
    do {
      if (*(int *)(DAT_0065981c + iVar1 * 4) < *(int *)(DAT_00659820 + iVar2 * 4)) {
        iVar1 = iVar1 + 1;
      }
      *(int *)(DAT_00659820 + iVar2 * 4) = iVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= DAT_00659810);
  }
  return;
}


