
/* ==== FUN_00517940 @ 00517940 ==== 
 * signature: undefined FUN_00517940(void)
 * body: 00517940-0051797e
 */

undefined4 * __fastcall FUN_00517940(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_Lantern_0064a2e0);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_FUN_0061b16c;
  return param_1;
}


