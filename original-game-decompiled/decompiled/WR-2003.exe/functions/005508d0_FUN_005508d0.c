
/* ==== FUN_005508d0 @ 005508d0 ==== 
 * signature: undefined FUN_005508d0(void)
 * body: 005508d0-0055091e
 */

undefined4 * __fastcall FUN_005508d0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(&DAT_006633a4);
  FUN_00550760(&local_4);
  FUN_004780a0();
  param_1[5] = DAT_00666fb8;
  param_1[6] = DAT_00666fbc;
  uVar1 = DAT_00666fc0;
  *param_1 = &PTR_FUN_0061d010;
  param_1[7] = uVar1;
  return param_1;
}


