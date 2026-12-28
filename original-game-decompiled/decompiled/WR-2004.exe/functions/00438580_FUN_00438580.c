
/* ==== FUN_00438580 @ 00438580 ==== 
 * signature: undefined FUN_00438580(void)
 * body: 00438580-004388ab
 */

int __thiscall
FUN_00438580(int param_1,undefined4 *param_2,undefined4 *param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  undefined2 *puVar10;
  uint *local_20;
  undefined2 *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_14 = *(int *)(((*(uint *)(param_1 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c + 0x28 + param_1);
  iVar6 = *(int *)((*(uint *)(param_1 + 0x14) >> 8 & 3) * 0x1c + 0x28 + param_1);
  puVar1 = *(uint **)(iVar6 + 0x9c);
  puVar9 = puVar1;
  local_20 = *(uint **)(local_14 + 0x9c);
  if ((*puVar1 & 0xc) != 0) {
    puVar9 = *(uint **)(local_14 + 0x9c);
    local_20 = puVar1;
  }
  iVar4 = FUN_00437440();
  local_10 = puVar9[3];
  iVar5 = FUN_0043cdd0(param_1,&local_18);
  if (local_18 != 1) {
    *param_2 = *(undefined4 *)(iVar4 + 8);
    *param_3 = 0;
    if (param_5 == 0) {
      return iVar5;
    }
    FUN_0043c6e0();
    FUN_0043a230(*(undefined4 *)(iVar5 + 0x40));
    return iVar5;
  }
  if (param_5 != 0) {
    FUN_0043c6e0();
    FUN_0043a230(*(undefined4 *)(iVar5 + 0x40));
  }
  if (DAT_0062f028 != '\0') {
    local_8 = *(undefined4 *)(iVar5 + 0x40);
    local_c = *(undefined4 *)(iVar6 + 0x18);
    local_4 = iVar5;
    FUN_00425b30(&local_c);
    if ((*(uint *)(iVar6 + 0x78) & 0x2000) != 0) {
      FUN_0042b170(iVar6,&local_c);
    }
    if ((*(uint *)(local_14 + 0x78) & 0x2000) != 0) {
      FUN_0042b170(local_14,&local_c);
    }
  }
  *param_3 = 1;
  if (iVar4 == 0) {
    local_1c = (undefined2 *)thunk_FUN_00479a60(0xc);
    if (local_1c == (undefined2 *)0x0) {
      local_1c = (undefined2 *)0x0;
    }
    else {
      *local_1c = 0;
      local_1c[1] = 0;
      *(undefined4 *)(local_1c + 2) = 0;
    }
    if (((*local_20 & 0xc) != 0) || (iVar6 = FUN_00437440(), iVar6 == 0)) {
      iVar6 = thunk_FUN_00479a60(0x4c);
      if (iVar6 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_0042beb0(local_10);
      }
      puVar7 = (undefined2 *)thunk_FUN_00479a60(0xc);
      puVar10 = (undefined2 *)0x0;
      if (puVar7 != (undefined2 *)0x0) {
        *puVar7 = 0;
        puVar7[1] = 0;
        *(undefined4 *)(puVar7 + 2) = 0;
        puVar10 = puVar7;
      }
      *(undefined4 *)(local_1c + 4) = uVar8;
      *(undefined4 *)(puVar10 + 4) = uVar8;
      FUN_00437450(puVar10);
      FUN_00437450(local_1c);
      FUN_0042c190(iVar5);
      FUN_0042c120(iVar5);
      FUN_0042c1c0(puVar9);
      FUN_0042c1c0(local_20);
      goto LAB_00438818;
    }
    uVar8 = *(undefined4 *)(iVar6 + 8);
    *(undefined4 *)(local_1c + 4) = uVar8;
    FUN_00437450(local_1c);
    FUN_0042c1c0(puVar9);
  }
  else {
    uVar8 = *(undefined4 *)(iVar4 + 8);
    iVar6 = FUN_00437410(uVar8);
    if (iVar6 == 0) {
      if (((*local_20 & 0xc) == 0) && (iVar6 = FUN_00437440(), iVar6 != 0)) {
        FUN_0043e540(*(undefined4 *)(iVar6 + 8));
      }
      else {
        puVar7 = (undefined2 *)thunk_FUN_00479a60(0xc);
        puVar10 = (undefined2 *)0x0;
        if (puVar7 != (undefined2 *)0x0) {
          *puVar7 = 0;
          puVar7[1] = 0;
          *(undefined4 *)(puVar7 + 2) = 0;
          puVar10 = puVar7;
        }
        *(undefined4 *)(puVar10 + 4) = uVar8;
        FUN_00437450(puVar10);
        FUN_0042c1c0(local_20);
      }
    }
  }
  FUN_0042c190(iVar5);
  FUN_0042c120(iVar5);
LAB_00438818:
  FUN_0043e6b0(iVar5);
  FUN_0043e6b0(iVar5);
  *param_2 = uVar8;
  FUN_0043f1b0();
  uVar2 = puVar9[0x5e];
  uVar3 = local_20[0x5e];
  if ((((*local_20 | *puVar9) & 0xc) == 0) && (uVar2 != uVar3)) {
    if (uVar3 == param_4) {
      FUN_00429550(uVar2);
      if (uVar2 != 0) {
        FUN_004297f0();
        thunk_FUN_00479b20(uVar2);
        return iVar5;
      }
    }
    else {
      FUN_00429550(uVar3);
      if (uVar3 != 0) {
        FUN_004297f0();
        thunk_FUN_00479b20(uVar3);
      }
    }
  }
  return iVar5;
}


