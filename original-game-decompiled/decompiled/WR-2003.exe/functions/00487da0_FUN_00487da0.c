
/* ==== FUN_00487da0 @ 00487da0 ==== 
 * signature: undefined FUN_00487da0(void)
 * body: 00487da0-00487de5
 */

undefined4 * __fastcall FUN_00487da0(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x17) = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)((int)param_1 + 0x21) = 1;
  param_1[9] = 0x41200000;
  FUN_00477f20();
  *param_1 = &PTR_FUN_00617b90;
  return param_1;
}


