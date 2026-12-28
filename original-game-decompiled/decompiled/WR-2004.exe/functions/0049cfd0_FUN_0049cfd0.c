
/* ==== FUN_0049cfd0 @ 0049cfd0 ==== 
 * signature: undefined FUN_0049cfd0(void)
 * body: 0049cfd0-0049d194
 */

void __fastcall FUN_0049cfd0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_10 = 0;
  local_14 = param_1;
  if (*(short *)(param_1 + 0x2c) == 0) {
    return;
  }
LAB_0049cff0:
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + local_10 * 4);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *(int *)(*(int *)(iVar2 + 8) + 8);
    }
    if (iVar9 != 0) {
      for (iVar2 = *(int *)(iVar2 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
        if (*(int *)(iVar2 + 8) == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = *(int *)(*(int *)(iVar2 + 8) + 8);
        }
        if (iVar8 != 0) {
          iVar2 = FUN_00514250();
          if ((iVar2 == 0) || (iVar7 = 0, *(short *)(iVar2 + 100) == 0)) goto LAB_0049d085;
          goto LAB_0049d054;
        }
      }
    }
  }
  goto LAB_0049d178;
  while (iVar7 = iVar7 + 1, iVar7 < (int)(uint)*(ushort *)(iVar2 + 100)) {
LAB_0049d054:
    iVar3 = FUN_00514250();
    if (iVar3 == iVar9) {
      FUN_004ddb60(0);
      FUN_004ddb60(0);
      break;
    }
  }
LAB_0049d085:
  FUN_00479c40();
  FUN_0041b5b0(*(undefined4 *)(iVar9 + 4));
  FUN_004ac8e0(local_1c);
  FUN_00474550();
  FUN_004ddb60(iVar8);
  local_c = iVar8;
  FUN_004c01a0(&local_c);
  if (*(int *)(iVar9 + 0x70) != 0) {
    FUN_004ac840(iVar9);
    FUN_0048b790();
    iVar2 = FUN_004aca80(local_8,0,0xffffffff);
    if (iVar2 != -1) {
      FUN_004ddb20(iVar2,1);
    }
  }
  *(int *)(iVar9 + 0x70) = local_18;
  param_1 = local_14;
  if (local_18 != 0) {
    FUN_004ac840(iVar9);
    iVar2 = FUN_0048b790();
    uVar4 = (uint)*(ushort *)(iVar2 + 0x10);
    if ((uint)*(ushort *)(iVar2 + 0x12) < uVar4 + 1) {
      uVar6 = uVar4;
      if (uVar4 < 2) {
        uVar6 = 1;
      }
      uVar5 = uVar4 + uVar6;
      if ((uint)DAT_00631b00 < uVar4 + uVar6) {
        uVar5 = (uint)DAT_00631b00;
      }
      FUN_0048bc30(uVar5);
    }
    puVar1 = (undefined4 *)(*(int *)(iVar2 + 0xc) + (uint)*(ushort *)(iVar2 + 0x10) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
    }
    *(short *)(iVar2 + 0x10) = *(short *)(iVar2 + 0x10) + 1;
    param_1 = local_14;
  }
LAB_0049d178:
  local_10 = local_10 + 1;
  if ((int)(uint)*(ushort *)(param_1 + 0x2c) <= local_10) {
    return;
  }
  goto LAB_0049cff0;
}


