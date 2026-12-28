
/* ==== FUN_0047e490 @ 0047e490 ==== 
 * signature: undefined FUN_0047e490(void)
 * body: 0047e490-0047e4b5
 */

void __fastcall FUN_0047e490(int *param_1)

{
  if ((*param_1 != 0) && ((char)param_1[3] != '\0')) {
    DAT_00664bec = DAT_00664bec + param_1[1];
    FUN_0047bc80(*param_1);
  }
  return;
}


