
/* ==== FUN_00565ee0 @ 00565ee0 ==== 
 * signature: undefined FUN_00565ee0(void)
 * body: 00565ee0-00565f1e
 */

undefined4 __thiscall FUN_00565ee0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_c;
  undefined4 uStack_8;
  
  local_c = param_1;
  uStack_8 = param_1;
  FUN_00565b52(param_1);
  iVar1 = FUN_00565d9e();
  if (iVar1 == 0) {
    FUN_00566004(param_3);
  }
  else {
    FUN_005661ee(param_3);
  }
  FUN_00565b52(&local_c);
  return param_2;
}


