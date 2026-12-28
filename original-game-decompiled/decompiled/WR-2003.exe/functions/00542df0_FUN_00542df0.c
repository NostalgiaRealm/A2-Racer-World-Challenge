
/* ==== FUN_00542df0 @ 00542df0 ==== 
 * signature: undefined FUN_00542df0(void)
 * body: 00542df0-00542e4e
 */

undefined4 * __thiscall
FUN_00542df0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004a3ef0(param_2,param_3);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = param_4;
  FUN_00478090(&stack0x00000010);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *param_1 = &PTR_FUN_0061c704;
  FUN_004780a0();
  return param_1;
}


