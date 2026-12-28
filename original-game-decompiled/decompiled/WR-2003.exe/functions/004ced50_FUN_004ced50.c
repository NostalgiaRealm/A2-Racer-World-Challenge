
/* ==== FUN_004ced50 @ 004ced50 ==== 
 * signature: undefined FUN_004ced50(void)
 * body: 004ced50-004ceda3
 */

undefined4 * __fastcall FUN_004ced50(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_GraphicVehicle_00645690);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  param_1[0xd] = 0x47c35000;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  *param_1 = &PTR_FUN_006196a0;
  return param_1;
}


