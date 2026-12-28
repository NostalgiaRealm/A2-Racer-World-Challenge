
/* ==== FUN_00507df0 @ 00507df0 ==== 
 * signature: undefined FUN_00507df0(void)
 * body: 00507df0-00507eeb
 */

void __fastcall FUN_00507df0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  thunk_FUN_004825b0();
  if (param_1[2] == 0) {
    uVar2 = FUN_00554690();
    FUN_00555100(&local_4,uVar2);
    if ((local_4 != (undefined4 *)0x0) &&
       (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      FUN_004f4230();
    }
  }
  else {
    if (param_1[2] != 1) {
      FUN_00555100(&local_4,1);
      if (local_4 != (undefined4 *)0x0) {
        iVar1 = local_4[1];
        local_4[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
          (**(code **)*local_4)(1);
        }
      }
      FUN_00554ac0();
      FUN_00554760();
      return;
    }
    uVar2 = FUN_00554690();
    FUN_00555100(&local_4,uVar2);
    if (local_4 != (undefined4 *)0x0) {
      iVar1 = local_4[1];
      local_4[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
        FUN_00554760();
        return;
      }
    }
  }
  FUN_00554760();
  return;
}


