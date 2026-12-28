
/* ==== FUN_0054e250 @ 0054e250 ==== 
 * signature: undefined FUN_0054e250(void)
 * body: 0054e250-0054e27b
 */

void __fastcall FUN_0054e250(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0061ccd0;
  if ((undefined4 *)param_1[0x60] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x60])(1);
  }
  param_1[0x60] = 0;
  FUN_004c49c0();
  return;
}


