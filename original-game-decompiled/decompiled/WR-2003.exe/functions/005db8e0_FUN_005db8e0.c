
/* ==== FUN_005db8e0 @ 005db8e0 ==== 
 * signature: undefined FUN_005db8e0(void)
 * body: 005db8e0-005dba0e
 */

void __fastcall FUN_005db8e0(int *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  ushort local_38;
  ushort local_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined1 local_30 [48];
  
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_004298e0(500,8,0);
  }
  *(undefined4 *)(*param_1 + 0x18) = uVar3;
  iVar4 = FUN_005e9a50();
  iVar2 = *(int *)(*param_1 + 0x18);
  if (iVar2 != 0) {
    FUN_00429910();
    FUN_00423dd0(iVar2);
  }
  *(undefined4 *)(*param_1 + 0x18) = 0;
  if (iVar4 == 0) {
    for (iVar2 = *(int *)(*param_1 + 0x30); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      FUN_005e8a20();
    }
    FUN_005ea220();
    local_38 = 0;
    local_36 = 0;
    uStack_34 = 0;
    uStack_32 = 0;
    for (iVar2 = *(int *)(*param_1 + 0x30); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      if (*(char *)(iVar2 + 0x15) == '\0') {
        if (local_38 <= local_36) {
          FUN_00429870();
        }
        *(int *)(CONCAT22(uStack_32,uStack_34) + (uint)local_36 * 4) = iVar2;
        local_36 = local_36 + 1;
      }
    }
    FUN_005ea2c0();
    uVar3 = FUN_005ea2f0(&local_38);
    iVar2 = FUN_00423de0(uVar3,0x10);
    FUN_005ea600(iVar2);
    FUN_005ea6b0();
    puVar1 = (undefined1 *)CONCAT22(uStack_32,uStack_34);
    if ((puVar1 != local_30) && (puVar1 != (undefined1 *)0x0)) {
      FUN_00423dd0(puVar1);
    }
    param_1[1] = iVar2;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


