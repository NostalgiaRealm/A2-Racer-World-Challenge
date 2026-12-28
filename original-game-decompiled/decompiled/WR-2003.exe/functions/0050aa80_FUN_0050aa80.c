
/* ==== FUN_0050aa80 @ 0050aa80 ==== 
 * signature: undefined FUN_0050aa80(void)
 * body: 0050aa80-0050aad4
 */

void __fastcall FUN_0050aa80(undefined4 *param_1)

{
  int iVar1;
  undefined4 *local_4;
  
  local_4 = param_1;
  thunk_FUN_004825b0();
  FUN_00555100(&local_4,param_1[3]);
  if (local_4 != (undefined4 *)0x0) {
    iVar1 = local_4[1];
    local_4[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
      (**(code **)*local_4)(1);
    }
  }
  FUN_00554760();
  return;
}


