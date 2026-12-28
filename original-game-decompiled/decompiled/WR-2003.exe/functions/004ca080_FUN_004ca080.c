
/* ==== FUN_004ca080 @ 004ca080 ==== 
 * signature: undefined FUN_004ca080(void)
 * body: 004ca080-004ca0e6
 */

undefined4 * __fastcall FUN_004ca080(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_SkidMarkType_00645144);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 1;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0x11) = 0;
  *(undefined2 *)((int)param_1 + 0x46) = 0;
  param_1[0x12] = 0;
  *(undefined2 *)(param_1 + 0x13) = 0;
  *(undefined2 *)((int)param_1 + 0x4e) = 0;
  param_1[0x14] = 0x3f800000;
  *param_1 = &PTR_FUN_006194d4;
  FUN_004a6dc0(1);
  return param_1;
}


