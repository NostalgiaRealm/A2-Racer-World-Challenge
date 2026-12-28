
/* ==== FUN_004f4ed0 @ 004f4ed0 ==== 
 * signature: undefined FUN_004f4ed0(void)
 * body: 004f4ed0-004f50fe
 */

undefined4 FUN_004f4ed0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *local_38;
  undefined4 *local_34;
  int local_30;
  
  local_34 = (undefined4 *)FUN_00423d90(param_1 * 0xc);
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  local_38 = (undefined4 *)FUN_00423d90(param_1 << 4);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else if (-1 < param_1 + -1) {
    puVar1 = local_38 + 2;
    iVar7 = param_1;
    do {
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1 = puVar1 + 4;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  puVar1 = (undefined4 *)FUN_00423d90(param_1 * 8);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_00423d90(param_2 * 6);
  uVar6 = param_2 * 3;
  if (0 < (int)uVar6) {
    puVar3 = puVar2;
    for (uVar5 = uVar6 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (uVar6 = (uint)((uVar6 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined2 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 2);
    }
  }
  if (local_34 != (undefined4 *)0x0) {
    puVar3 = local_34;
    for (uVar6 = (uint)(param_1 * 0xc) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar3 = 0;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if ((local_38 != (undefined4 *)0x0) && (puVar3 = local_38, iVar7 = param_1, 0 < param_1)) {
    do {
      *puVar3 = 0x3f800000;
      puVar3[1] = 0x3f800000;
      puVar3[2] = 0x3f800000;
      iVar7 = iVar7 + -1;
      puVar3[3] = 0x3f800000;
      puVar3 = puVar3 + 4;
    } while (iVar7 != 0);
  }
  if ((puVar1 != (undefined4 *)0x0) &&
     (local_30 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2, puVar3 = puVar1, 0 < local_30)) {
    do {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0x3f800000;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0x3f800000;
      puVar3[6] = 0x3f800000;
      puVar3[7] = 0x3f800000;
      local_30 = local_30 + -1;
      puVar3 = puVar3 + 8;
    } while (local_30 != 0);
  }
  iVar7 = FUN_00423d90(0x4c);
  if (iVar7 == 0) {
    return 0;
  }
  uVar4 = FUN_005afd80(param_1,local_34,0,local_38,puVar1,param_2,puVar2);
  return uVar4;
}


