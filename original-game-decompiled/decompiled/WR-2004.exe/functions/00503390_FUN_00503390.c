
/* ==== FUN_00503390 @ 00503390 ==== 
 * signature: undefined FUN_00503390(void)
 * body: 00503390-00503483
 */

void __fastcall FUN_00503390(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  thunk_FUN_00480530();
  if (param_1[2] == 0) {
    uVar2 = FUN_00503500();
    FUN_0054f770(&local_4,uVar2);
    if ((local_4 != (undefined4 *)0x0) &&
       (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      FUN_00401e00();
    }
  }
  else {
    if (param_1[2] != 1) {
      FUN_0054f770(&local_4,1);
      if (local_4 != (undefined4 *)0x0) {
        iVar1 = local_4[1];
        local_4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          local_4[1] = -1;
          (**(code **)*local_4)(1);
        }
      }
      FUN_004fa250();
      FUN_0054ee30();
      return;
    }
    uVar2 = FUN_00503500();
    FUN_0054f770(&local_4,uVar2);
    if (local_4 != (undefined4 *)0x0) {
      iVar1 = local_4[1];
      local_4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        local_4[1] = -1;
        (**(code **)*local_4)(1);
        FUN_0054ee30();
        return;
      }
    }
  }
  FUN_0054ee30();
  return;
}


