
/* ==== FUN_00540010 @ 00540010 ==== 
 * signature: undefined FUN_00540010(void)
 * body: 00540010-0054003b
 */

void __fastcall FUN_00540010(undefined4 *param_1)

{
  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


