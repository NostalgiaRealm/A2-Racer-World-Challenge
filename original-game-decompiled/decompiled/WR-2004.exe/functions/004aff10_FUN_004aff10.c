
/* ==== FUN_004aff10 @ 004aff10 ==== 
 * signature: undefined FUN_004aff10(void)
 * body: 004aff10-004aff5c
 */

void __fastcall FUN_004aff10(undefined4 *param_1)

{
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  FUN_00475e70();
  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
  *(undefined2 *)(param_1 + 1) = 0;
  *(undefined2 *)((int)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


