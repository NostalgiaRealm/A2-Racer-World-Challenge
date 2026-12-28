
/* ==== FUN_004b88a0 @ 004b88a0 ==== 
 * signature: undefined FUN_004b88a0(void)
 * body: 004b88a0-004b8a54
 */

undefined4 * __thiscall FUN_004b88a0(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *local_c;
  undefined4 local_8;
  int local_4;
  
  piVar8 = (int *)(param_1 + 8);
  uVar3 = (uint)*(ushort *)(param_1 + 0xc);
  local_c = piVar8;
  local_4 = param_1;
  if (uVar3 == 0) {
    uVar3 = 0;
    goto LAB_004b89a4;
  }
  iVar1 = *piVar8;
  iVar9 = uVar3 - 1;
  iVar7 = (-(uint)((~(byte)*(undefined4 *)(param_1 + 0x10) & 1) != 0) & 2) - 1;
  iVar10 = 0;
  if (8 < *(ushort *)(param_1 + 0xc)) {
    iVar10 = FUN_004b8880(iVar1 + 4,param_2);
    if (iVar10 == 0) {
      return *(undefined4 **)*piVar8;
    }
    if (iVar10 != iVar7) {
      uVar3 = 0;
      goto LAB_004b89a4;
    }
    iVar10 = 1;
    iVar4 = FUN_004b8880(iVar1 + 4 + iVar9 * 8,param_2);
    if (iVar4 == 0) {
      return *(undefined4 **)(*piVar8 + iVar9 * 8);
    }
    if (iVar4 == iVar7) goto LAB_004b89a4;
    iVar9 = uVar3 - 2;
  }
  do {
    uVar5 = (iVar9 + iVar10) / 2;
    uVar3 = *(uint *)(iVar1 + 4 + uVar5 * 8);
    if (uVar3 < *param_2) {
      iVar4 = -1;
    }
    else {
      if (uVar3 <= *param_2) {
        return *(undefined4 **)(*local_c + uVar5 * 8);
      }
      iVar4 = 1;
    }
    if (iVar4 == iVar7) {
      iVar10 = uVar5 + 1;
    }
    else {
      iVar9 = uVar5 - 1;
    }
  } while (iVar10 <= iVar9);
  piVar8 = local_c;
  uVar3 = uVar5 + 1;
  if (iVar4 != iVar7) {
    uVar3 = uVar5;
  }
LAB_004b89a4:
  puVar6 = (undefined4 *)FUN_00423d90(0x2c);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)(local_4 + 0x1c);
    FUN_004012b0();
    puVar6[2] = 0;
    FUN_004dcef0();
    puVar6[5] = *param_2;
    puVar6[6] = uVar2;
    puVar6[7] = 0xffffffff;
    *(undefined1 *)(puVar6 + 8) = 0;
    FUN_004fbce0(0);
    *(undefined1 *)(puVar6 + 10) = 0;
    *puVar6 = &PTR_FUN_00618ca0;
    puVar6[1] = puVar6[1] + 1;
  }
  FUN_004fbce0(puVar6);
  local_8 = puVar6[5];
  FUN_004c3930(*piVar8 + uVar3 * 8,1,&local_c);
  if (local_c != (int *)0x0) {
    FUN_00401e50();
  }
  if (puVar6 != (undefined4 *)0x0) {
    piVar8 = puVar6 + 1;
    *piVar8 = *piVar8 + -1;
    if (*piVar8 == 0) {
      FUN_004f4230();
    }
  }
  return puVar6;
}


