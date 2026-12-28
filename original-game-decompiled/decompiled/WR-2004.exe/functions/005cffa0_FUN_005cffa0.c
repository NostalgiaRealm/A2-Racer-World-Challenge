
/* ==== FUN_005cffa0 @ 005cffa0 ==== 
 * signature: undefined FUN_005cffa0(void)
 * body: 005cffa0-005d00cb
 */

void __fastcall FUN_005cffa0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort local_38;
  ushort local_36;
  undefined1 *local_34;
  undefined1 local_30 [48];
  
  iVar1 = thunk_FUN_00479a60(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00428f50(500,8,0);
  }
  *(undefined4 *)(*param_1 + 0x18) = uVar2;
  iVar3 = FUN_005ddf90();
  iVar1 = *(int *)(*param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_00428f80();
    thunk_FUN_00479b20(iVar1);
  }
  *(undefined4 *)(*param_1 + 0x18) = 0;
  if (iVar3 == 0) {
    for (iVar1 = *(int *)(*param_1 + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_005dcfe0();
    }
    FUN_005de750();
    local_38 = 0;
    local_36 = 0;
    local_34 = (undefined1 *)0x0;
    for (iVar1 = *(int *)(*param_1 + 0x30); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (*(char *)(iVar1 + 0x15) == '\0') {
        if (local_38 <= local_36) {
          FUN_00428ee0();
        }
        *(int *)(local_34 + (uint)local_36 * 4) = iVar1;
        local_36 = local_36 + 1;
      }
    }
    FUN_005de7f0();
    uVar2 = FUN_005de820(&local_38);
    iVar1 = FUN_00423630(uVar2,0x10);
    FUN_005deb10(iVar1);
    FUN_005debd0();
    if ((local_34 != local_30) && (local_34 != (undefined1 *)0x0)) {
      thunk_FUN_00479b20(local_34);
    }
    param_1[1] = iVar1;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


