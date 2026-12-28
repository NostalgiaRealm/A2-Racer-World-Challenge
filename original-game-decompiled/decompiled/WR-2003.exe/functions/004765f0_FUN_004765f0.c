
/* ==== FUN_004765f0 @ 004765f0 ==== 
 * signature: undefined FUN_004765f0(void)
 * body: 004765f0-00476625
 */

void __thiscall
FUN_004765f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5,undefined1 param_6)

{
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = param_4;
  *(undefined1 *)((int)param_1 + 0xd) = param_5;
  *(undefined1 *)((int)param_1 + 0xe) = param_6;
  param_1[4] = param_2;
  param_1[5] = param_3;
  *param_1 = &PTR_FUN_0061768c;
  return;
}


