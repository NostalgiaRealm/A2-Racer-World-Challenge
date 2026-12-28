
/* ==== FUN_00541a90 @ 00541a90 ==== 
 * signature: undefined FUN_00541a90(void)
 * body: 00541a90-00541ac5
 */

undefined * FUN_00541a90(void)

{
  if ((DAT_00657ef0 & 1) == 0) {
    DAT_00657ef0 = DAT_00657ef0 | 1;
    FUN_00475d20(s_GoalDrive_00636560);
    FUN_00552acd(FUN_00541ad0);
  }
  return &DAT_00657f4c;
}


