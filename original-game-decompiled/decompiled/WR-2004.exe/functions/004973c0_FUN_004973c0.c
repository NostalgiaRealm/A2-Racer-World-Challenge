
/* ==== FUN_004973c0 @ 004973c0 ==== 
 * signature: undefined FUN_004973c0(void)
 * body: 004973c0-004974ea
 */

undefined4 * FUN_004973c0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  undefined4 *local_4;
  
  puVar2 = param_2;
  FUN_00496df0(&param_2,param_2);
  if (param_2 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)thunk_FUN_00479a60(0x18);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      FUN_00497790();
      FUN_004bdac0();
      *local_8 = &PTR_FUN_0060c078;
    }
    if (local_8 != (undefined4 *)0x0) {
      local_8[1] = local_8[1] + 1;
    }
    FUN_00475eb0(param_3);
    local_8[3] = puVar2;
    FUN_004ddcc0(&local_8);
    FUN_004bf620(&local_8);
    FUN_0041b5d0();
    if (local_4 != (undefined4 *)0x0) {
      local_4[1] = local_4[1] + 1;
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = param_2[1];
      param_2[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        param_2[1] = -1;
        (**(code **)*param_2)(1);
      }
    }
    param_2 = local_4;
    if (local_4 != (undefined4 *)0x0) {
      iVar1 = local_4[1];
      local_4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_4[1] = -1;
        (**(code **)*local_4)(1);
      }
    }
  }
  *param_1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


