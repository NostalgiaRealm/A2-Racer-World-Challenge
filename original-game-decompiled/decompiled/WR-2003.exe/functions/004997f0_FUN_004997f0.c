
/* ==== FUN_004997f0 @ 004997f0 ==== 
 * signature: undefined FUN_004997f0(void)
 * body: 004997f0-0049992a
 */

undefined4 * FUN_004997f0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_8;
  undefined4 *local_4;
  
  puVar2 = param_2;
  FUN_00499200(&param_2,param_2);
  if (param_2 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)FUN_00423d90(0x18);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      FUN_00499be0();
      FUN_004dcef0();
      *local_8 = &PTR_FUN_006180a4;
    }
    if (local_8 != (undefined4 *)0x0) {
      local_8[1] = local_8[1] + 1;
    }
    FUN_004780e0(param_3);
    local_8[3] = puVar2;
    FUN_004e2060(&local_8);
    FUN_0050fda0(&local_8);
    FUN_0041bad0();
    if (local_4 != (undefined4 *)0x0) {
      local_4[1] = local_4[1] + 1;
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = param_2[1];
      param_2[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
    param_2 = local_4;
    if (local_4 != (undefined4 *)0x0) {
      iVar1 = local_4[1];
      local_4[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
      }
    }
  }
  *param_1 = param_2;
  if ((param_2 != (undefined4 *)0x0) && (param_2[1] = param_2[1] + 1, param_2 != (undefined4 *)0x0))
  {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


