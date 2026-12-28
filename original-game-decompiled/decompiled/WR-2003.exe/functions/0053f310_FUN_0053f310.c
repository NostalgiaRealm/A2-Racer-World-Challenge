
/* ==== FUN_0053f310 @ 0053f310 ==== 
 * signature: undefined FUN_0053f310(void)
 * body: 0053f310-0053f34e
 */

undefined4 * __fastcall FUN_0053f310(undefined4 *param_1)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(&DAT_00639e54);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  param_1[0xc] = 0;
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  *param_1 = &PTR_FUN_0061c4d0;
  return param_1;
}


