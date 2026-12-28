
/* ==== FUN_00507ca0 @ 00507ca0 ==== 
 * signature: undefined FUN_00507ca0(void)
 * body: 00507ca0-00507cfe
 */

void __fastcall FUN_00507ca0(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *local_4;
  
  iVar4 = 0;
  local_4 = param_1;
  do {
    thunk_FUN_00480530();
    iVar4 = iVar4 + 1;
    puVar3 = (undefined4 *)FUN_0054f770(&local_4,iVar4);
    uVar1 = *puVar3;
    if (local_4 != (undefined4 *)0x0) {
      iVar2 = local_4[1];
      local_4[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        local_4[1] = -1;
        (**(code **)*local_4)(1);
      }
    }
    FUN_00508b20(uVar1);
  } while (iVar4 < 0x11);
  return;
}


