
/* ==== FUN_0059b5f0 @ 0059b5f0 ==== 
 * signature: undefined FUN_0059b5f0(void)
 * body: 0059b5f0-0059b8ba
 */

void __thiscall FUN_0059b5f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int unaff_EBX;
  uint unaff_ESI;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 auStack_14 [2];
  uint uStack_c;
  int local_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_00588d50(param_2);
  FUN_005b31f0(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x14,1);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  *(undefined4 *)(param_1 + 0x18) = uStack_4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffe8,4);
  uVar7 = *(uint *)(param_1 + 0x28);
  if (unaff_ESI != uVar7) {
    if (unaff_ESI < *(uint *)(param_1 + 0x2c)) {
      piVar3 = (int *)(*(int *)(param_1 + 0x24) + unaff_ESI * 4);
      iVar4 = *(uint *)(param_1 + 0x2c) - unaff_ESI;
      do {
        if (*piVar3 != 0) {
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        }
        piVar3 = piVar3 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(uint *)(param_1 + 0x2c) = unaff_ESI;
    }
    *(uint *)(param_1 + 0x28) = unaff_ESI;
    uVar2 = FUN_005b3900(unaff_ESI,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x24),
                         uVar7);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  uStack_c = unaff_ESI;
  if (*(uint *)(iVar1 + 4) < 0x303000d) {
    uStack_c = unaff_ESI + 1;
  }
  FUN_005afe60(&uStack_c);
  uVar7 = 0;
  if (unaff_ESI != 0) {
    do {
      if (*(uint *)(iVar1 + 4) < 0x4010000) {
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffdc,4);
        uStack_c = uStack_c & 0xffffff00;
      }
      else {
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_c,1);
      }
      uVar6 = uVar7;
      if (*(uint *)(iVar1 + 4) < 0x303000d) {
        if (4 < uVar7) {
          auStack_14[0] = 0;
          FUN_005afe60(auStack_14);
          uVar6 = uVar7 + 1;
        }
LAB_0059b725:
        iVar4 = *(int *)(iVar1 + 0x7c);
        uVar5 = uStack_c & 0xff;
        if (*(int *)(iVar1 + 0x80) == iVar4) {
          if (iVar4 == 0) {
            iVar4 = 1;
          }
          else {
            iVar4 = iVar4 * 2;
          }
          FUN_00459ea0(iVar4);
        }
        *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = uVar5;
        *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
        if ((char)uStack_c != '\0') {
          piVar3 = (int *)thunk_FUN_00479a60(0x18);
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3[1] = 0;
            *piVar3 = (int)&PTR_FUN_0060b5c8;
            FUN_004f72f0(0);
            piVar3[2] = 3;
            piVar3[3] = 0;
            piVar3[4] = 0;
            *(undefined2 *)(piVar3 + 5) = 0;
            *(undefined2 *)((int)piVar3 + 0x16) = 0xffb5;
          }
          (**(code **)(*piVar3 + 4))(iVar1);
        }
        if (*(uint *)(unaff_EBX + 0x28) <= uVar6) {
          FUN_005b09d0(*(int *)(unaff_EBX + 0x34) + uVar6);
        }
      }
      else {
        if (uVar7 != 5) goto LAB_0059b725;
        iVar4 = *(int *)(iVar1 + 0x7c);
        uVar6 = uStack_c & 0xff;
        if (*(int *)(iVar1 + 0x80) == iVar4) {
          if (iVar4 == 0) {
            iVar4 = 1;
          }
          else {
            iVar4 = iVar4 * 2;
          }
          FUN_00459ea0(iVar4);
        }
        *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = uVar6;
        *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
        if ((char)uStack_c != '\0') {
          piVar3 = (int *)thunk_FUN_00479a60(0x30);
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            FUN_0046fec0();
            *piVar3 = (int)&PTR_FUN_0061388c;
            piVar3[6] = 0x3f800000;
            piVar3[7] = 0;
            piVar3[8] = 0x3f000000;
            piVar3[9] = 0;
            piVar3[10] = 0;
            piVar3[0xb] = 0x3f000000;
          }
          (**(code **)(*piVar3 + 4))(iVar1);
        }
        if (*(uint *)(unaff_EBX + 0x28) < 6) {
          FUN_005b09d0(*(int *)(unaff_EBX + 0x34) + 5);
        }
        uVar6 = 5;
      }
      FUN_00459330(uVar6,&stack0xffffffdc);
      uVar7 = uVar7 + 1;
    } while (uVar7 < unaff_ESI);
  }
  FUN_0059b1a0(0);
  return;
}


