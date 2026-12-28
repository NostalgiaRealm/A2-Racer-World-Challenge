
/* ==== FUN_004bac80 @ 004bac80 ==== 
 * signature: undefined FUN_004bac80(void)
 * body: 004bac80-004bacb4
 */

void __fastcall FUN_004bac80(undefined4 *param_1)

{
  *param_1 = DAT_00666f58;
  param_1[1] = DAT_00666f5c;
  param_1[2] = DAT_00666f60;
  param_1[3] = DAT_00666f64;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  param_1[5] = 0x3f800000;
  return;
}


