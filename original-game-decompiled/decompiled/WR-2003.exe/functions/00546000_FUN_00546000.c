
/* ==== FUN_00546000 @ 00546000 ==== 
 * signature: undefined FUN_00546000(void)
 * body: 00546000-00546035
 */

undefined * FUN_00546000(void)

{
  if ((DAT_006665a1 & 1) == 0) {
    DAT_006665a1 = DAT_006665a1 | 1;
    FUN_00477f50(s_GoalBreakFree_0064dd88);
    FUN_0055861d(FUN_00546040);
  }
  return &DAT_00666568;
}


