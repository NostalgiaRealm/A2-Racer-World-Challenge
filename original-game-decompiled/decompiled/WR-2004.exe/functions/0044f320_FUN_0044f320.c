
/* ==== FUN_0044f320 @ 0044f320 ==== 
 * signature: undefined FUN_0044f320(void)
 * body: 0044f320-0044f435
 */

void FUN_0044f320(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  FUN_0059dce0(param_1);
  iVar3 = FUN_005abe50(DAT_0065599c);
  uVar1 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 8) <= uVar1) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar4 = *(int *)(param_1 + 0x14) + uVar1;
    if (uVar4 != uVar2) {
      if (uVar4 < uVar1) {
        piVar8 = (int *)(*(int *)(param_1 + 4) + uVar4 * 4);
        iVar7 = uVar1 - uVar4;
        do {
          if (*piVar8 != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
          piVar8 = piVar8 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        *(uint *)(param_1 + 0xc) = uVar4;
      }
      iVar7 = *(int *)(param_1 + 4);
      iVar9 = *(int *)(param_1 + 0xc);
      *(uint *)(param_1 + 8) = uVar4;
      puVar5 = (undefined4 *)FUN_004799e0(uVar4 * 4);
      if (0 < iVar9) {
        puVar6 = puVar5;
        do {
          if (puVar6 != (undefined4 *)0x0) {
            *puVar6 = *(undefined4 *)((iVar7 - (int)puVar5) + (int)puVar6);
          }
          puVar6 = puVar6 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
      }
      FUN_00479a20(iVar7,uVar2 * 4);
      *(undefined4 **)(param_1 + 4) = puVar5;
    }
    if (*(uint *)(param_1 + 8) <= uVar1) {
      return;
    }
  }
  if (uVar1 < *(uint *)(param_1 + 0xc)) {
    if (iVar3 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_1 + 4) + uVar1 * 4) == 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) = iVar3;
      return;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = uVar1 + 1;
    if (iVar3 != 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) = iVar3;
      return;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + uVar1 * 4) = iVar3;
  return;
}


