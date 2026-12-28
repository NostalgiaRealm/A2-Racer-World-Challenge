
/* ==== FUN_005a26a0 @ 005a26a0 ==== 
 * signature: undefined FUN_005a26a0(void)
 * body: 005a26a0-005a2985
 */

void __thiscall FUN_005a26a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int unaff_EBX;
  int *unaff_ESI;
  byte unaff_DI;
  int *piVar6;
  undefined4 auStack_14 [2];
  int *piStack_c;
  int local_8;
  undefined4 uStack_4;
  
  iVar1 = param_2;
  local_8 = param_1;
  FUN_0058f9e0(param_2);
  FUN_005be480(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x14,1);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  *(undefined4 *)(param_1 + 0x18) = uStack_4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffe8,4);
  piVar6 = *(int **)(param_1 + 0x28);
  if (unaff_ESI != piVar6) {
    if (unaff_ESI < *(int **)(param_1 + 0x2c)) {
      piVar3 = (int *)(*(int *)(param_1 + 0x24) + (int)unaff_ESI * 4);
      iVar5 = (int)*(int **)(param_1 + 0x2c) - (int)unaff_ESI;
      do {
        if (*piVar3 != 0) {
          *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + -1;
        }
        piVar3 = piVar3 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      *(int **)(param_1 + 0x2c) = unaff_ESI;
    }
    *(int **)(param_1 + 0x28) = unaff_ESI;
    uVar2 = FUN_005bde40(unaff_ESI,*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x24),
                         piVar6);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
  }
  piStack_c = unaff_ESI;
  if (*(uint *)(iVar1 + 4) < 0x303000d) {
    piStack_c = (int *)((int)unaff_ESI + 1);
  }
  FUN_005ba820(&piStack_c);
  piVar6 = (int *)0x0;
  if (unaff_ESI != (int *)0x0) {
    do {
      piStack_c = (int *)0x0;
      if (*(uint *)(iVar1 + 4) < 0x4010000) {
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&piStack_c,4);
        unaff_DI = piStack_c != (int *)0x0;
      }
      else {
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffdc,1);
      }
      piVar3 = piVar6;
      if (*(uint *)(iVar1 + 4) < 0x303000d) {
        if (&DAT_00000004 < piVar6) {
          auStack_14[0] = 0;
          FUN_005ba820(auStack_14);
          piVar3 = (int *)((int)piVar6 + 1);
        }
LAB_005a27d8:
        iVar5 = *(int *)(iVar1 + 0x7c);
        if (*(int *)(iVar1 + 0x80) == iVar5) {
          if (iVar5 == 0) {
            iVar5 = 1;
          }
          else {
            iVar5 = iVar5 * 2;
          }
          FUN_0045b7d0(iVar5);
        }
        *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = (uint)unaff_DI;
        *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
        if (unaff_DI != 0) {
          piVar4 = (int *)FUN_00423d90(0x18);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4[1] = 0;
            *piVar4 = (int)&PTR_FUN_0061757c;
            FUN_004e1fd0(0);
            piVar4[2] = 3;
            piVar4[3] = 0;
            piVar4[4] = 0;
            *(undefined2 *)(piVar4 + 5) = 0;
            *(undefined2 *)((int)piVar4 + 0x16) = 0xffb5;
          }
          piStack_c = piVar4;
          (**(code **)(*piVar4 + 4))(iVar1);
        }
        if (*(int **)(unaff_EBX + 0x28) <= piVar3) {
          FUN_005be1e0((undefined1 *)(*(int *)(unaff_EBX + 0x34) + (int)piVar3));
        }
      }
      else {
        if (piVar6 != (int *)0x5) goto LAB_005a27d8;
        iVar5 = *(int *)(iVar1 + 0x7c);
        if (*(int *)(iVar1 + 0x80) == iVar5) {
          if (iVar5 == 0) {
            FUN_0045b7d0(1);
          }
          else {
            FUN_0045b7d0(iVar5 * 2);
          }
        }
        *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = (uint)unaff_DI;
        *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
        if (unaff_DI != 0) {
          piVar3 = (int *)FUN_00423d90(0x30);
          if (piVar3 == (int *)0x0) {
            piVar3 = (int *)0x0;
          }
          else {
            FUN_00471d80();
            *piVar3 = (int)&PTR_FUN_0061f788;
            piVar3[6] = 0x3f800000;
            piVar3[7] = 0;
            piVar3[8] = 0x3f000000;
            piVar3[9] = 0;
            piVar3[10] = 0;
            piVar3[0xb] = 0x3f000000;
          }
          piStack_c = piVar3;
          (**(code **)(*piVar3 + 4))(iVar1);
        }
        if (*(uint *)(unaff_EBX + 0x28) < 6) {
          FUN_005be1e0(*(int *)(unaff_EBX + 0x34) + 5);
        }
        piVar3 = (int *)0x5;
      }
      FUN_0045ba20(piVar3,&piStack_c);
      piVar6 = (int *)((int)piVar6 + 1);
    } while (piVar6 < unaff_ESI);
  }
  FUN_005a2260(0);
  return;
}


