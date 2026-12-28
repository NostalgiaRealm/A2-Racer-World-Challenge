
/* ==== FUN_00455b30 @ 00455b30 ==== 
 * signature: undefined FUN_00455b30(void)
 * body: 00455b30-00455cb0
 */

void __thiscall FUN_00455b30(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  undefined4 *apuStack_10 [4];
  
  FUN_004c0350(param_2);
  iVar4 = FUN_005957a0();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar1)(1);
    }
  }
  *(int *)(param_1 + 0x68) = iVar4;
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar7 = *(uint *)(param_1 + 0x34);
  if (uVar2 != uVar7) {
    if (uVar2 < *(uint *)(param_1 + 0x38)) {
      piVar6 = (int *)(*(int *)(param_1 + 0x30) + uVar2 * 4);
      iVar4 = *(uint *)(param_1 + 0x38) - uVar2;
      do {
        if (*piVar6 != 0) {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
        }
        piVar6 = piVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(uint *)(param_1 + 0x38) = uVar2;
    }
    *(uint *)(param_1 + 0x34) = uVar2;
    uVar5 = FUN_00459ff0(uVar2,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x30),uVar7
                        );
    *(undefined4 *)(param_1 + 0x30) = uVar5;
  }
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      apuStack_10[0] = (undefined4 *)FUN_005957a0();
      if (apuStack_10[0] != (undefined4 *)0x0) {
        apuStack_10[0][1] = apuStack_10[0][1] + 1;
      }
      if (uVar7 < *(uint *)(param_1 + 0x34)) {
        if (uVar7 < *(uint *)(param_1 + 0x38)) {
          piVar6 = (int *)FUN_004bf0d0(0);
          bVar8 = apuStack_10[0] == (undefined4 *)*piVar6;
          FUN_0048ba30();
          if (bVar8) {
            piVar6 = (int *)FUN_004bf0d0(0);
            iVar3 = *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 4);
            iVar4 = *piVar6;
            FUN_0048ba30();
            if (iVar3 != iVar4) {
              iVar4 = *(int *)(param_1 + 0x3c) + -1;
              goto LAB_00455c6a;
            }
          }
          else {
            piVar6 = (int *)FUN_004bf0d0(0);
            iVar3 = *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 4);
            iVar4 = *piVar6;
            FUN_0048ba30();
            if (iVar3 == iVar4) {
              iVar4 = *(int *)(param_1 + 0x3c) + 1;
LAB_00455c6a:
              *(int *)(param_1 + 0x3c) = iVar4;
            }
          }
        }
        else {
          *(uint *)(param_1 + 0x38) = uVar7 + 1;
          if (apuStack_10[0] != (undefined4 *)0x0) {
            iVar4 = *(int *)(param_1 + 0x3c) + 1;
            goto LAB_00455c6a;
          }
        }
        FUN_004595c0(apuStack_10);
      }
      if ((apuStack_10[0] != (undefined4 *)0x0) &&
         (iVar4 = apuStack_10[0][1], apuStack_10[0][1] = iVar4 + -1, iVar4 + -1 == 0)) {
        (**(code **)*apuStack_10[0])(1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  return;
}


