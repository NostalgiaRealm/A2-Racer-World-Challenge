
/* ==== FUN_004a5d70 @ 004a5d70 ==== 
 * signature: undefined FUN_004a5d70(void)
 * body: 004a5d70-004a5de4
 */

undefined4 * __thiscall FUN_004a5d70(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_SkyBox_006397cc);
  param_1[1] = 0;
  FUN_00478090(&local_4);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_0047b550();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0061835c;
  FUN_004780a0();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00478090(param_2);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_00618650;
  return param_1;
}


