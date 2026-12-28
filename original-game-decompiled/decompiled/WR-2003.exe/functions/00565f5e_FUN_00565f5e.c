
/* ==== FUN_00565f5e @ 00565f5e ==== 
 * signature: undefined FUN_00565f5e(void)
 * body: 00565f5e-00565fc4
 */

undefined4 __thiscall FUN_00565f5e(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_00565b52(param_1);
  iVar1 = FUN_00565d9e();
  if (iVar1 == 0) {
    iVar1 = FUN_00565d9e();
    if (iVar1 == 0) {
      FUN_005660d5(param_3);
    }
    else {
      FUN_00566139((*(int *)(param_3 + 4) << 0x1c) >> 0x1c);
    }
  }
  else {
    FUN_0056622a(param_3);
  }
  FUN_00565b52(&local_c);
  return param_2;
}


