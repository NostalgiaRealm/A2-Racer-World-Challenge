
/* ==== FUN_00540530 @ 00540530 ==== 
 * signature: undefined FUN_00540530(void)
 * body: 00540530-00540565
 */

undefined * FUN_00540530(void)

{
  if ((DAT_00657f04 & 1) == 0) {
    DAT_00657f04 = DAT_00657f04 | 1;
    FUN_00475d20(s_GoalBashByOpponent_0063f6b4);
    FUN_00552acd(FUN_00540570);
  }
  return &DAT_00657f40;
}


