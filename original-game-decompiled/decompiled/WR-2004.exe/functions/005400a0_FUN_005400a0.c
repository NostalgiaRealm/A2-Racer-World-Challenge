
/* ==== FUN_005400a0 @ 005400a0 ==== 
 * signature: undefined FUN_005400a0(void)
 * body: 005400a0-005400d5
 */

undefined * FUN_005400a0(void)

{
  if ((DAT_00657f18 & 1) == 0) {
    DAT_00657f18 = DAT_00657f18 | 1;
    FUN_00475d20(s_GoalBashByCop_0063f628);
    FUN_00552acd(FUN_005400e0);
  }
  return &DAT_00657f58;
}


