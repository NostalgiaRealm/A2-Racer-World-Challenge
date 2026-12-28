
/* ==== FUN_00505e70 @ 00505e70 ==== 
 * signature: undefined FUN_00505e70(void)
 * body: 00505e70-00505ebe
 */

void __fastcall FUN_00505e70(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  thunk_FUN_00480530();
  FUN_0054f770(&local_4,param_1[3]);
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  FUN_0054ee30();
  return;
}


