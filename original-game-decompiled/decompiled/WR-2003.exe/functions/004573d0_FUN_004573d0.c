
/* ==== FUN_004573d0 @ 004573d0 ==== 
 * signature: undefined FUN_004573d0(void)
 * body: 004573d0-00457551
 */

void __thiscall FUN_004573d0(int param_1,undefined4 param_2)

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
  
  FUN_0054b560(param_2);
  iVar4 = FUN_0059c800();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x68);
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = puVar1 + 1;
    *piVar6 = *piVar6 + -1;
    if ((*piVar6 == 0) && (puVar1 != (undefined4 *)0x0)) {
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
    uVar5 = FUN_0045b940(uVar2,*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x30),uVar7
                        );
    *(undefined4 *)(param_1 + 0x30) = uVar5;
  }
  uVar7 = 0;
  if (uVar2 != 0) {
    do {
      apuStack_10[0] = (undefined4 *)FUN_0059c800();
      if (apuStack_10[0] != (undefined4 *)0x0) {
        apuStack_10[0][1] = apuStack_10[0][1] + 1;
      }
      if (uVar7 < *(uint *)(param_1 + 0x34)) {
        if (uVar7 < *(uint *)(param_1 + 0x38)) {
          piVar6 = (int *)FUN_004fbce0(0);
          bVar8 = apuStack_10[0] == (undefined4 *)*piVar6;
          FUN_004fbcc0();
          if (bVar8) {
            piVar6 = (int *)FUN_004fbce0(0);
            iVar3 = *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 4);
            iVar4 = *piVar6;
            FUN_004fbcc0();
            if (iVar3 != iVar4) {
              iVar4 = *(int *)(param_1 + 0x3c) + -1;
              goto LAB_00457507;
            }
          }
          else {
            piVar6 = (int *)FUN_004fbce0(0);
            iVar3 = *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 4);
            iVar4 = *piVar6;
            FUN_004fbcc0();
            if (iVar3 == iVar4) {
              iVar4 = *(int *)(param_1 + 0x3c) + 1;
LAB_00457507:
              *(int *)(param_1 + 0x3c) = iVar4;
            }
          }
        }
        else {
          *(uint *)(param_1 + 0x38) = uVar7 + 1;
          if (apuStack_10[0] != (undefined4 *)0x0) {
            iVar4 = *(int *)(param_1 + 0x3c) + 1;
            goto LAB_00457507;
          }
        }
        FUN_004fc050(apuStack_10);
      }
      if (((apuStack_10[0] != (undefined4 *)0x0) &&
          (iVar4 = apuStack_10[0][1], apuStack_10[0][1] = iVar4 + -1, iVar4 + -1 == 0)) &&
         (apuStack_10[0] != (undefined4 *)0x0)) {
        (**(code **)*apuStack_10[0])(1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
  }
  return;
}


