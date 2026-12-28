
/* ==== FUN_004f5100 @ 004f5100 ==== 
 * signature: undefined FUN_004f5100(void)
 * body: 004f5100-004f535f
 */

undefined4 FUN_004f5100(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  
  iVar1 = param_1 * 4;
  local_3c = (undefined4 *)FUN_00423d90(param_1 * 0x30);
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  local_40 = (undefined4 *)FUN_00423d90(param_1 << 6);
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else if (-1 < iVar1 + -1) {
    puVar2 = local_40 + 2;
    iVar9 = iVar1;
    do {
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  puVar2 = (undefined4 *)FUN_00423d90(param_1 << 5);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  puVar3 = (undefined4 *)FUN_00423d90(param_1 * 2);
  if (0 < (int)param_1) {
    puVar5 = puVar3;
    for (uVar7 = param_1 >> 1; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar5 = 0x40004;
      puVar5 = puVar5 + 1;
    }
    for (uVar7 = (uint)((param_1 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined2 *)puVar5 = 4;
      puVar5 = (undefined4 *)((int)puVar5 + 2);
    }
  }
  puVar4 = (undefined2 *)FUN_00423d90(param_1 * 8);
  iVar9 = 0;
  puVar8 = puVar4;
  if (0 < iVar1) {
    do {
      *puVar8 = (short)iVar9;
      iVar9 = iVar9 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar9 < iVar1);
  }
  if (local_3c != (undefined4 *)0x0) {
    puVar5 = local_3c;
    for (uVar7 = param_1 * 0x30 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
      *(undefined1 *)puVar5 = 0;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    }
  }
  if ((local_40 != (undefined4 *)0x0) && (puVar5 = local_40, iVar9 = iVar1, 0 < iVar1)) {
    do {
      *puVar5 = 0x3f800000;
      puVar5[1] = 0x3f800000;
      puVar5[2] = 0x3f800000;
      iVar9 = iVar9 + -1;
      puVar5[3] = 0x3f800000;
      puVar5 = puVar5 + 4;
    } while (iVar9 != 0);
  }
  if ((puVar2 != (undefined4 *)0x0) &&
     (local_38 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2, puVar5 = puVar2, 0 < local_38)) {
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0x3f800000;
      puVar5[3] = 0;
      puVar5[4] = 0;
      puVar5[5] = 0x3f800000;
      puVar5[6] = 0x3f800000;
      puVar5[7] = 0x3f800000;
      local_38 = local_38 + -1;
      puVar5 = puVar5 + 8;
    } while (local_38 != 0);
  }
  iVar9 = FUN_00423d90(0x44);
  if (iVar9 == 0) {
    return 0;
  }
  uVar6 = FUN_005b2460(iVar1,local_3c,0,local_40,puVar2,param_1 * 2,param_1,puVar3,puVar4);
  return uVar6;
}


