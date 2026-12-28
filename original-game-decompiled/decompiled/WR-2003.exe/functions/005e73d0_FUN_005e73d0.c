
/* ==== FUN_005e73d0 @ 005e73d0 ==== 
 * signature: undefined FUN_005e73d0(void)
 * body: 005e73d0-005e74be
 */

void FUN_005e73d0(void)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  FUN_0061300e(DAT_00667ed4,DAT_00667ec0,4,FUN_005e74c0);
  DAT_00667ec8 = *(int *)(DAT_00667ed4 + -4 + DAT_00667ec0 * 4);
  if ((DAT_00667eb8 <= DAT_00667ec8) || (DAT_00667ebc <= DAT_00667ec8)) {
    FUN_00424060(s_qhull_error__qh_memsetup___large_0065a174,DAT_00667ec8,DAT_00667eb8,DAT_00667ebc)
    ;
    FUN_005e77f0(4,0,0);
  }
  DAT_00667ed8 = FUN_00423d90(DAT_00667ec8 * 4 + 4);
  if (DAT_00667ed8 == 0) {
    FUN_00424060(s_qhull_error__qh_memsetup___insuf_0065a144);
    FUN_005e77f0(4,0,0);
  }
  iVar1 = DAT_00667ec8;
  if (DAT_00667ec8 != -1) {
    do {
      *(int *)(DAT_00667ed8 + iVar1 * 4) = iVar1;
      bVar3 = iVar1 != 0;
      iVar1 = iVar1 + -1;
    } while (bVar3);
  }
  iVar1 = 0;
  iVar2 = 0;
  if (-1 < DAT_00667ec8) {
    do {
      if (*(int *)(DAT_00667ed4 + iVar1 * 4) < *(int *)(DAT_00667ed8 + iVar2 * 4)) {
        iVar1 = iVar1 + 1;
      }
      *(int *)(DAT_00667ed8 + iVar2 * 4) = iVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 <= DAT_00667ec8);
  }
  return;
}


