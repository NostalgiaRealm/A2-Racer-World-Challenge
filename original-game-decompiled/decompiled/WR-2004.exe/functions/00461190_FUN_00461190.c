
/* ==== FUN_00461190 @ 00461190 ==== 
 * signature: undefined FUN_00461190(void)
 * body: 00461190-00461287
 */

undefined4 * __thiscall
FUN_00461190(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_004bf620(&param_3);
  FUN_0046d5d0();
  param_1[2] = 0;
  FUN_00475e60(param_2);
  *param_1 = &PTR_FUN_0060a1a8;
  *(undefined1 *)(param_1 + 4) = param_4;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  iVar1 = 3;
  do {
    FUN_0041b5b0(0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = &PTR_FUN_0060a610;
  if (local_4 != (undefined4 *)0x0) {
    local_4[1] = local_4[1] + 1;
  }
  if (param_1[9] != 0) {
    FUN_00401960();
  }
  param_1[9] = local_4;
  if (local_4 != (undefined4 *)0x0) {
    local_4[1] = local_4[1] + 1;
  }
  if (param_1[10] != 0) {
    FUN_00401960();
  }
  param_1[10] = local_4;
  FUN_004595c0(&local_4);
  FUN_0041b310();
  *param_1 = &PTR_FUN_0060a5ec;
  if ((param_3 != (undefined4 *)0x0) &&
     (iVar1 = param_3[1], param_3[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_3)(1);
  }
  return param_1;
}


