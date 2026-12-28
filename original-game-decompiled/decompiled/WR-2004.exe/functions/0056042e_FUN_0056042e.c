
/* ==== FUN_0056042e @ 0056042e ==== 
 * signature: undefined FUN_0056042e(void)
 * body: 0056042e-00560494
 */

undefined4 __thiscall FUN_0056042e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_00560022(param_1);
  iVar1 = FUN_0056026e();
  if (iVar1 == 0) {
    iVar1 = FUN_0056026e();
    if (iVar1 == 0) {
      FUN_005605a5(param_3);
    }
    else {
      FUN_00560609((*(int *)(param_3 + 4) << 0x1c) >> 0x1c);
    }
  }
  else {
    FUN_005606fa(param_3);
  }
  FUN_00560022(&local_c);
  return param_2;
}


