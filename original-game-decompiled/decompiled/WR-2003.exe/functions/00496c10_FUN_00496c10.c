
/* ==== FUN_00496c10 @ 00496c10 ==== 
 * signature: undefined FUN_00496c10(void)
 * body: 00496c10-00496de3
 */

void __thiscall FUN_00496c10(int param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint local_8;
  int local_4;
  
  local_4 = param_2 + 0x1c;
  iVar10 = 0;
  if (*(ushort *)(param_1 + 0x58) == 0) {
    bVar2 = false;
  }
  else {
    iVar9 = (-(uint)(*(int *)(param_1 + 0x5c) != 0) & 2) - 1;
    iVar8 = *(ushort *)(param_1 + 0x58) - 1;
    local_8 = 0;
    bVar2 = false;
    do {
      iVar10 = (int)(iVar8 + local_8) / 2;
      iVar3 = (**(code **)(param_1 + 0x60))
                        (*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar10 * 4),local_4);
      if (iVar3 == 0) {
        bVar2 = true;
        goto LAB_00496ca8;
      }
      iVar3 = ((-1 < iVar3) - 1 & 0xfffffffe) + 1;
      if (iVar3 == iVar9) {
        local_8 = iVar10 + 1;
      }
      else {
        iVar8 = iVar10 + -1;
      }
    } while ((int)local_8 <= iVar8);
    if (iVar3 == iVar9) {
      iVar10 = iVar10 + 1;
    }
  }
LAB_00496ca8:
  if ((*(char *)(param_1 + 100) == '\0') || (!bVar2)) {
    uVar4 = (uint)*(ushort *)(param_1 + 0x58);
    iVar10 = *(int *)(param_1 + 0x54) + iVar10 * 4;
    iVar8 = *(int *)(param_1 + 0x54) + uVar4 * 4;
    if ((uint)*(ushort *)(param_1 + 0x5a) < uVar4 + 1) {
      uVar7 = uVar4;
      if (*(ushort *)(param_1 + 0x58) < 2) {
        uVar7 = 1;
      }
      local_8 = uVar4 + uVar7;
      if ((uint)DAT_0063fdc4 < uVar4 + uVar7) {
        local_8 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004e3200(&local_8);
      uVar6 = FUN_0054f320(*(undefined4 *)(param_1 + 0x54),iVar10,uVar5);
      uVar6 = FUN_004b7c80(&param_2,1,uVar6);
      FUN_0054f320(iVar10,iVar8,uVar6);
      local_4 = *(undefined4 *)(param_1 + 0x54);
      FUN_0047bb80(local_4,(uint)*(ushort *)(param_1 + 0x5a) << 2);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      *(undefined4 *)(param_1 + 0x54) = uVar5;
      *(undefined2 *)(param_1 + 0x5a) = (undefined2)local_8;
      return;
    }
    iVar9 = iVar8 - iVar10 >> 2;
    if (iVar9 < 1) {
      FUN_0054f320(iVar10,iVar8,iVar10 + 4);
      FUN_004b7c80(&param_2,1 - iVar9,iVar8);
      FUN_004b7cb0(&param_2,iVar9,iVar10);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      return;
    }
    iVar9 = iVar8 + -4;
    FUN_0054f320(iVar9,iVar8,iVar8);
    if (iVar10 != iVar9) {
      iVar8 = iVar8 - iVar9;
      do {
        puVar1 = (undefined4 *)(iVar9 + -4);
        iVar9 = iVar9 + -4;
        *(undefined4 *)(iVar8 + iVar9) = *puVar1;
      } while (iVar9 != iVar10);
    }
    FUN_004b7cb0(&param_2,1,iVar10);
    *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
  }
  return;
}


