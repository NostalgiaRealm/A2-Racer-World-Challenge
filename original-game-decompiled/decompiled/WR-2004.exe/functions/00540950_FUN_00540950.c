
/* ==== FUN_00540950 @ 00540950 ==== 
 * signature: undefined FUN_00540950(void)
 * body: 00540950-00540985
 */

undefined * FUN_00540950(void)

{
  if ((DAT_00657f55 & 1) == 0) {
    DAT_00657f55 = DAT_00657f55 | 1;
    FUN_00475d20(s_GoalBreakFree_0063f7b0);
    FUN_00552acd(FUN_00540990);
  }
  return &DAT_00657f1c;
}


