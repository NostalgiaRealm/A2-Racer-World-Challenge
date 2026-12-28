
/* ==== FUN_004c07e0 @ 004c07e0 ==== 
 * signature: undefined FUN_004c07e0(void)
 * body: 004c07e0-004c0815
 */

undefined * FUN_004c07e0(void)

{
  if ((DAT_00657314 & 1) == 0) {
    DAT_00657314 = DAT_00657314 | 1;
    FUN_00475d20(s_GoalDrive_00636560);
    FUN_00552acd(FUN_004c0820);
  }
  return &DAT_006572d4;
}


