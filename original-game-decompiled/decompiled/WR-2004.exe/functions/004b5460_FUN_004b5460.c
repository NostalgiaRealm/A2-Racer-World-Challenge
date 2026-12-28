
/* ==== FUN_004b5460 @ 004b5460 ==== 
 * signature: undefined FUN_004b5460(void)
 * body: 004b5460-004b560e
 */

undefined4 * __thiscall FUN_004b5460(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *local_c;
  undefined4 local_8;
  int local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0xc);
  piVar7 = (int *)(param_1 + 8);
  local_c = piVar7;
  local_4 = param_1;
  if (uVar2 == 0) {
    uVar2 = 0;
    goto LAB_004b5551;
  }
  puVar5 = (undefined4 *)*piVar7;
  iVar8 = uVar2 - 1;
  iVar6 = (-(uint)((~(byte)*(undefined4 *)(param_1 + 0x10) & 1) != 0) & 2) - 1;
  iVar9 = 0;
  if (8 < uVar2) {
    iVar9 = FUN_004b5440(puVar5 + 1,param_2);
    if (iVar9 == 0) {
      return (undefined4 *)*puVar5;
    }
    if (iVar9 != iVar6) {
      uVar2 = 0;
      goto LAB_004b5551;
    }
    iVar9 = 1;
    iVar3 = FUN_004b5440(puVar5 + iVar8 * 2 + 1,param_2);
    if (iVar3 == 0) {
      return *(undefined4 **)(*piVar7 + iVar8 * 8);
    }
    if (iVar3 == iVar6) goto LAB_004b5551;
    iVar8 = uVar2 - 2;
  }
  do {
    uVar4 = (iVar8 + iVar9) / 2;
    if ((uint)puVar5[uVar4 * 2 + 1] < *param_2) {
      iVar3 = -1;
    }
    else {
      if ((uint)puVar5[uVar4 * 2 + 1] <= *param_2) {
        return *(undefined4 **)(*local_c + uVar4 * 8);
      }
      iVar3 = 1;
    }
    if (iVar3 == iVar6) {
      iVar9 = uVar4 + 1;
    }
    else {
      iVar8 = uVar4 - 1;
    }
  } while (iVar9 <= iVar8);
  piVar7 = local_c;
  uVar2 = uVar4 + 1;
  if (iVar3 != iVar6) {
    uVar2 = uVar4;
  }
LAB_004b5551:
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x2c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(local_4 + 0x1c);
    FUN_004012e0();
    puVar5[2] = 0;
    FUN_004bdac0();
    puVar5[5] = *param_2;
    puVar5[6] = uVar1;
    puVar5[7] = 0xffffffff;
    *(undefined1 *)(puVar5 + 8) = 0;
    FUN_004bf0d0(0);
    *(undefined1 *)(puVar5 + 10) = 0;
    *puVar5 = &PTR_FUN_0060cc94;
    puVar5[1] = puVar5[1] + 1;
  }
  FUN_004bf0d0(puVar5);
  local_8 = puVar5[5];
  FUN_004bfd90(*piVar7 + uVar2 * 8,1,&local_c);
  if (local_c != (int *)0x0) {
    FUN_00401e10();
  }
  piVar7 = puVar5 + 1;
  *piVar7 = *piVar7 + -1;
  if (*piVar7 == 0) {
    FUN_00401e00();
  }
  return puVar5;
}


