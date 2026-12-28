
/* ==== FUN_004f0900 @ 004f0900 ==== 
 * signature: undefined FUN_004f0900(void)
 * body: 004f0900-004f0b30
 */

undefined4 FUN_004f0900(uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *local_44;
  int local_40;
  
  iVar1 = param_1 * 4;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(param_1 * 0x30);
  local_44 = (undefined4 *)thunk_FUN_00479a60(param_1 << 6);
  if (local_44 == (undefined4 *)0x0) {
    local_44 = (undefined4 *)0x0;
  }
  else if (-1 < iVar1 + -1) {
    puVar3 = local_44 + 2;
    iVar9 = iVar1;
    do {
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3 = puVar3 + 4;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  puVar3 = (undefined4 *)thunk_FUN_00479a60(param_1 << 5);
  puVar4 = (undefined4 *)thunk_FUN_00479a60(param_1 * 2);
  if (0 < (int)param_1) {
    puVar6 = puVar4;
    for (uVar8 = param_1 >> 1; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0x40004;
      puVar6 = puVar6 + 1;
    }
    for (uVar8 = (uint)((param_1 & 1) != 0); uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined2 *)puVar6 = 4;
      puVar6 = (undefined4 *)((int)puVar6 + 2);
    }
  }
  iVar9 = thunk_FUN_00479a60(param_1 * 8);
  iVar5 = 0;
  if (0 < iVar1) {
    do {
      *(short *)(iVar9 + iVar5 * 2) = (short)iVar5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar1);
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar6 = puVar2;
    for (uVar8 = param_1 * 0x30 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  if ((local_44 != (undefined4 *)0x0) && (puVar6 = local_44, iVar5 = iVar1, 0 < iVar1)) {
    do {
      *puVar6 = 0x3f800000;
      puVar6[1] = 0x3f800000;
      puVar6[2] = 0x3f800000;
      iVar5 = iVar5 + -1;
      puVar6[3] = 0x3f800000;
      puVar6 = puVar6 + 4;
    } while (iVar5 != 0);
  }
  if ((puVar3 != (undefined4 *)0x0) &&
     (local_40 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2, puVar6 = puVar3, 0 < local_40)) {
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0x3f800000;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6[5] = 0x3f800000;
      puVar6[6] = 0x3f800000;
      puVar6[7] = 0x3f800000;
      local_40 = local_40 + -1;
      puVar6 = puVar6 + 8;
    } while (local_40 != 0);
  }
  iVar5 = thunk_FUN_00479a60(0x44);
  if (iVar5 == 0) {
    return 0;
  }
  uVar7 = FUN_005aab90(iVar1,puVar2,0,local_44,puVar3,param_1 * 2,param_1,puVar4,iVar9);
  return uVar7;
}


