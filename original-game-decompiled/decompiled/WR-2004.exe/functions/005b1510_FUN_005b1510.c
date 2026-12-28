
/* ==== FUN_005b1510 @ 005b1510 ==== 
 * signature: undefined FUN_005b1510(void)
 * body: 005b1510-005b1685
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffb8 : 0x005b157a */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_005b1510(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 **ppuVar1;
  int *piVar2;
  char cVar3;
  int iStack_48;
  undefined4 *puStack_44;
  int iStack_40;
  int local_3c;
  int *local_38;
  undefined1 *local_2c;
  int *local_28;
  undefined1 *local_1c;
  int local_14;
  undefined4 *local_c;
  int local_8;
  
  iStack_40 = param_2;
  puStack_44 = (undefined4 *)0x5b1528;
  local_38 = param_1;
  local_8 = (**(code **)(*param_1 + 4))();
  local_c = *(undefined4 **)(local_38[3] + local_8 * 4);
  while( true ) {
    if (local_c == (undefined4 *)0x0) {
      puStack_44 = (undefined4 *)0xc;
      iStack_48 = 0x5b15c1;
      puStack_44 = (undefined4 *)FUN_004799e0();
      iStack_48 = 0xc;
      local_c = puStack_44;
      local_14 = FUN_005383a0();
      if (local_14 == 0) {
        local_3c = 0;
      }
      else {
        local_28 = (int *)(local_14 + 4);
        *local_28 = 0;
        if (*local_28 != 0) {
          puStack_44 = (undefined4 *)0x5b1602;
          FUN_005384b0();
        }
        local_3c = local_14;
      }
      local_2c = (undefined1 *)&puStack_44;
      puStack_44 = param_3;
      ppuVar1 = &puStack_44;
      if (param_3 != (undefined4 *)0x0) {
        iStack_48 = 0x5b162f;
        FUN_005384b0();
        ppuVar1 = (undefined4 **)local_2c;
      }
      local_2c = (undefined1 *)ppuVar1;
      iStack_48 = param_2;
      (**(code **)(*local_38 + 0xc))(local_c);
      local_c[2] = *(undefined4 *)(local_38[3] + local_8 * 4);
      *(undefined4 **)(local_38[3] + local_8 * 4) = local_c;
      local_38[1] = local_38[1] + 1;
      if (param_3 != (undefined4 *)0x0) {
        FUN_00401960();
      }
      return;
    }
    puStack_44 = (undefined4 *)*local_c;
    iStack_48 = param_2;
    cVar3 = (**(code **)(*local_38 + 8))();
    if (cVar3 != '\0') break;
    local_c = (undefined4 *)local_c[2];
  }
  puStack_44 = local_c;
  iStack_48 = 0x5b156b;
  (**(code **)(*local_38 + 0x10))();
  local_1c = (undefined1 *)&iStack_48;
  piVar2 = &iStack_48;
  if (iStack_48 != 0) {
    FUN_005384b0();
    piVar2 = (int *)local_1c;
  }
  local_1c = (undefined1 *)piVar2;
  (**(code **)(*local_38 + 0xc))(local_c,param_2);
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  FUN_00401960();
  return;
}


