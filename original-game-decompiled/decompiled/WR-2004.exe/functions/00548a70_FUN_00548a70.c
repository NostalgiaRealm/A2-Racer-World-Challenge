
/* ==== FUN_00548a70 @ 00548a70 ==== 
 * signature: undefined FUN_00548a70(void)
 * body: 00548a70-00548a9a
 */

void __fastcall FUN_00548a70(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00610da4;
  if ((undefined4 *)param_1[0x60] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x60])(1);
  }
  param_1[0x60] = 0;
  FUN_004c0dc0();
  return;
}


