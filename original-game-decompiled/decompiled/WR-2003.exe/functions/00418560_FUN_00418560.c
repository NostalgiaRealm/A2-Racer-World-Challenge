
/* ==== FUN_00418560 @ 00418560 ==== 
 * signature: undefined FUN_00418560(void)
 * body: 00418560-004185a9
 */

undefined4 * __thiscall FUN_00418560(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_AppStateGameRun_0063b228);
  FUN_00504700(&local_4,param_2);
  FUN_004780a0();
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_00614e1c;
  return param_1;
}


