
/* ==== FUN_00507200 @ 00507200 ==== 
 * signature: undefined FUN_00507200(void)
 * body: 00507200-0050724b
 */

void __fastcall FUN_00507200(int param_1)

{
  if (*(char *)(param_1 + 5) != '\0') {
    FUN_00507500();
    if (DAT_00665798 == 0) {
      FUN_004af9f0();
    }
    FUN_004b0a80();
    if (DAT_00665798 == 0) {
      FUN_004af9f0();
    }
    FUN_004affe0();
    FUN_004afe00();
  }
  *(undefined1 *)(param_1 + 5) = 0;
  return;
}


