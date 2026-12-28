
/* ==== FUN_0054b1c0 @ 0054b1c0 ==== 
 * signature: undefined FUN_0054b1c0(void)
 * body: 0054b1c0-0054b214
 */

undefined4 * __fastcall FUN_0054b1c0(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_CheapTrafficVehicle_0064e25c);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_0048cd20();
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 0x51) = 0;
  *(undefined2 *)((int)param_1 + 0x55) = 0;
  *(undefined2 *)((int)param_1 + 0x57) = 0;
  *param_1 = &PTR_FUN_0061cbd4;
  return param_1;
}


