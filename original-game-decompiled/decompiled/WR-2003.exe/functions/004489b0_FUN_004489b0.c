
/* ==== FUN_004489b0 @ 004489b0 ==== 
 * signature: undefined FUN_004489b0(void)
 * body: 004489b0-00448b18
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004489b0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int local_838;
  undefined1 *local_808;
  undefined1 local_804 [2052];
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xa0);
  *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + 1;
  _DAT_00663aec = _DAT_00663aec + 1;
  FUN_00448920();
  FUN_00448880();
  if (0x96 < (int)*(short *)(param_1 + 0x3e) - (int)*(short *)(param_1 + 0x40)) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x2e);
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      puVar2 = *(uint **)(*(int *)(param_1 + 0x30) + uVar3 * 4);
      *puVar2 = *puVar2 & 0xfffffffd | 1;
      uVar8 = (uint)*(ushort *)(param_1 + 0x36);
      local_838 = 0;
      if (-1 < (int)(uVar8 - 1)) {
        piVar7 = (int *)(*(int *)(param_1 + 0x38) + (uVar8 - 1) * 4);
        do {
          iVar4 = *piVar7;
          if (((*(uint **)(iVar4 + 0x28) == puVar2) || (*(uint **)(iVar4 + 0x2c) == puVar2)) &&
             (((**(uint **)(iVar4 + 0x2c) | **(uint **)(iVar4 + 0x28)) & 0xc) == 0)) {
            local_838 = local_838 + 1;
          }
          piVar7 = piVar7 + -1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        if (1 < local_838) {
          FUN_00420270();
          FUN_00420270();
        }
      }
    }
    *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + -1;
    FUN_00423ef0();
    return;
  }
  FUN_0043f6d0(param_1,param_2);
  FUN_00448470(param_1);
  iVar4 = *(int *)(iVar1 + 8);
  iVar6 = *(short *)(param_1 + 0x3e) * 4;
  uVar3 = iVar4 + 0x1f + iVar6 & 0xffffffe0;
  if (uVar3 < *(uint *)(iVar1 + 0xc)) {
    *(uint *)(iVar1 + 8) = uVar3;
  }
  else {
    iVar4 = FUN_00423f50(iVar6);
  }
  uVar5 = FUN_00448530(param_1,iVar4);
  FUN_00447fb0(param_1,iVar4,uVar5,iVar1);
  *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + -1;
  FUN_00423ef0();
  if ((local_808 != local_804) && (local_808 != (undefined1 *)0x0)) {
    FUN_00423dd0(local_808);
  }
  return;
}


