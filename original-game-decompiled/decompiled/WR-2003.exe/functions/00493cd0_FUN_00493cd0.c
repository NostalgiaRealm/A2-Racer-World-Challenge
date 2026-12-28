
/* ==== FUN_00493cd0 @ 00493cd0 ==== 
 * signature: undefined FUN_00493cd0(void)
 * body: 00493cd0-00493d9e
 */

undefined4 * __thiscall FUN_00493cd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00617e10;
  param_1[0xbc] = &PTR_FUN_00617d20;
  FUN_004780a0();
  FUN_0042b5e0();
  param_1[0x8d] = &PTR_FUN_00617d20;
  FUN_004780a0();
  FUN_0042b5e0();
  param_1[0x5e] = &PTR_FUN_00617d20;
  FUN_004780a0();
  FUN_0042b5e0();
  param_1[0x2f] = &PTR_FUN_00617d20;
  FUN_004780a0();
  FUN_0042b5e0();
  *param_1 = &PTR_FUN_00617d20;
  FUN_004780a0();
  FUN_0042b5e0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


