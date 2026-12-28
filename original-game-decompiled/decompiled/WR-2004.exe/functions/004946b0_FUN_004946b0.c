
/* ==== FUN_004946b0 @ 004946b0 ==== 
 * signature: undefined FUN_004946b0(void)
 * body: 004946b0-0049487a
 */

void __thiscall FUN_004946b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint local_8;
  int local_4;
  
  local_8 = param_2 + 0x1c;
  bVar2 = false;
  if (*(ushort *)(param_1 + 0x58) == 0) {
    iVar10 = 0;
  }
  else {
    iVar7 = 0;
    local_4 = (uint)(*(int *)(param_1 + 0x5c) != 0) * 2 + -1;
    iVar8 = *(ushort *)(param_1 + 0x58) - 1;
    do {
      iVar10 = (iVar7 + iVar8) / 2;
      iVar9 = (**(code **)(param_1 + 0x60))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar10 * 4),local_8);
      if (iVar9 == 0) {
        bVar2 = true;
        goto LAB_0049473a;
      }
      iVar9 = (uint)(-1 < iVar9) * 2 + -1;
      if (iVar9 == local_4) {
        iVar7 = iVar10 + 1;
      }
      else {
        iVar8 = iVar10 + -1;
      }
    } while (iVar7 <= iVar8);
    if (iVar9 == local_4) {
      iVar10 = iVar10 + 1;
    }
  }
LAB_0049473a:
  if ((*(char *)(param_1 + 100) == '\0') || (!bVar2)) {
    uVar3 = (uint)*(ushort *)(param_1 + 0x58);
    iVar7 = *(int *)(param_1 + 0x54) + iVar10 * 4;
    iVar8 = *(int *)(param_1 + 0x54) + uVar3 * 4;
    if ((uint)*(ushort *)(param_1 + 0x5a) < uVar3 + 1) {
      uVar6 = uVar3;
      if (uVar3 < 2) {
        uVar6 = 1;
      }
      local_8 = uVar3 + uVar6;
      if ((uint)DAT_00631b00 < uVar3 + uVar6) {
        local_8 = (uint)DAT_00631b00;
      }
      uVar4 = FUN_0048be90(&local_8);
      uVar5 = FUN_004796b0(*(undefined4 *)(param_1 + 0x54),iVar7,uVar4);
      uVar5 = FUN_004b48c0(&param_2,1,uVar5);
      FUN_004796b0(iVar7,iVar8,uVar5);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x54),(uint)*(ushort *)(param_1 + 0x5a) << 2);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      *(undefined4 *)(param_1 + 0x54) = uVar4;
      *(undefined2 *)(param_1 + 0x5a) = (undefined2)local_8;
      return;
    }
    iVar9 = iVar8 - iVar7 >> 2;
    if (iVar9 < 1) {
      FUN_004796b0(iVar7,iVar8,iVar7 + 4);
      FUN_004b48c0(&param_2,1 - iVar9,iVar8);
      FUN_004b48f0(&param_2,iVar9,iVar7);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      return;
    }
    iVar9 = iVar8 + -4;
    FUN_004796b0(iVar9,iVar8,iVar8);
    if (iVar7 != iVar9) {
      iVar8 = iVar8 - iVar9;
      do {
        puVar1 = (undefined4 *)(iVar9 + -4);
        iVar9 = iVar9 + -4;
        *(undefined4 *)(iVar8 + iVar9) = *puVar1;
      } while (iVar9 != iVar7);
    }
    FUN_004b48f0(&param_2,1,iVar7);
    *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
  }
  return;
}


