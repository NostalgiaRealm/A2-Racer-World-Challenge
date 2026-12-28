
/* ==== FUN_00433a40 @ 00433a40 ==== 
 * signature: undefined FUN_00433a40(void)
 * body: 00433a40-00433abf
 */

undefined4 * __thiscall FUN_00433a40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[7];
  *param_1 = &PTR_FUN_00615500;
  while (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)(1);
    puVar1 = (undefined4 *)param_1[7];
  }
  *param_1 = &PTR_FUN_006154f8;
  if (param_1[4] != 0) {
    if (param_1[3] == 0) {
      *(undefined4 *)(param_1[4] + 0x1c) = param_1[2];
    }
    else {
      *(undefined4 *)(param_1[3] + 8) = param_1[2];
    }
    if (param_1[2] != 0) {
      *(undefined4 *)(param_1[2] + 0xc) = param_1[3];
    }
  }
  if (param_1[5] != 0) {
    FUN_00423dd0(param_1[5]);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


