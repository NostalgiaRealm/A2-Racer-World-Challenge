
/* ==== FUN_004472e0 @ 004472e0 ==== 
 * signature: undefined FUN_004472e0(void)
 * body: 004472e0-00447448
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004472e0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int local_838;
  undefined1 *local_808;
  undefined1 local_804 [2052];
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 0xa0);
  *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + 1;
  _DAT_00655604 = _DAT_00655604 + 1;
  FUN_00447250();
  FUN_004471b0();
  if ((int)*(short *)(param_1 + 0x3e) - (int)*(short *)(param_1 + 0x40) < 0x97) {
    FUN_0043e2f0(param_1,param_2);
    FUN_00446d90(param_1);
    iVar5 = *(int *)(iVar1 + 8);
    iVar7 = *(short *)(param_1 + 0x3e) * 4;
    uVar3 = iVar5 + 0x1f + iVar7 & 0xffffffe0;
    if (uVar3 < *(uint *)(iVar1 + 0xc)) {
      *(uint *)(iVar1 + 8) = uVar3;
    }
    else {
      iVar5 = FUN_00423790(iVar7);
    }
    uVar6 = FUN_00446e50(param_1,iVar5);
    FUN_004468d0(param_1,iVar5,uVar6,iVar1);
    *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + -1;
    FUN_00423740();
    if ((local_808 != local_804) && (local_808 != (undefined1 *)0x0)) {
      thunk_FUN_00479b20(local_808);
    }
    return;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x2e);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    puVar2 = *(uint **)(*(int *)(param_1 + 0x30) + uVar3 * 4);
    *puVar2 = *puVar2 & 0xfffffffd | 1;
    uVar4 = (uint)*(ushort *)(param_1 + 0x36);
    local_838 = 0;
    if (-1 < (int)(uVar4 - 1)) {
      piVar8 = (int *)(*(int *)(param_1 + 0x38) + (uVar4 - 1) * 4);
      do {
        iVar5 = *piVar8;
        if (((*(uint **)(iVar5 + 0x28) == puVar2) || (*(uint **)(iVar5 + 0x2c) == puVar2)) &&
           (((**(uint **)(iVar5 + 0x2c) | **(uint **)(iVar5 + 0x28)) & 0xc) == 0)) {
          local_838 = local_838 + 1;
        }
        piVar8 = piVar8 + -1;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      if (1 < local_838) {
        FUN_0041fbe0();
        FUN_0041fbe0();
      }
    }
  }
  *(short *)(iVar1 + 0x10) = *(short *)(iVar1 + 0x10) + -1;
  FUN_00423740();
  return;
}


