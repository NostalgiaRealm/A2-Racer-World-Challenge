
/* ==== FUN_00457280 @ 00457280 ==== 
 * signature: undefined FUN_00457280(void)
 * body: 00457280-004573c3
 */

void __thiscall FUN_00457280(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint unaff_EDI;
  int iVar5;
  uint uVar6;
  int aiStack_c [3];
  
  FUN_0056ab60(param_2);
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0059d9c0((undefined4 *)(param_1 + 8));
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x6c,4);
  FUN_0059c760();
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffec,4);
  uVar6 = *(uint *)(param_1 + 0x1c);
  if (unaff_EDI != uVar6) {
    if (unaff_EDI < *(uint *)(param_1 + 0x20)) {
      piVar4 = (int *)(*(int *)(param_1 + 0x18) + unaff_EDI * 4);
      iVar3 = *(uint *)(param_1 + 0x20) - unaff_EDI;
      do {
        if (*piVar4 != 0) {
          *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
        }
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      *(uint *)(param_1 + 0x20) = unaff_EDI;
    }
    iVar3 = *(int *)(param_1 + 0x18);
    iVar5 = *(int *)(param_1 + 0x20);
    *(uint *)(param_1 + 0x1c) = unaff_EDI;
    puVar1 = (undefined4 *)FUN_0047bb40(unaff_EDI << 2);
    if (0 < iVar5) {
      puVar2 = puVar1;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *(undefined4 *)((iVar3 - (int)puVar1) + (int)puVar2);
        }
        puVar2 = puVar2 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_0047bb80(iVar3,uVar6 * 4);
    *(undefined4 **)(param_1 + 0x18) = puVar1;
  }
  uVar6 = 0;
  if (unaff_EDI != 0) {
    do {
      aiStack_c[0] = 0;
      FUN_0059d9c0(aiStack_c);
      if (uVar6 < *(uint *)(param_1 + 0x1c)) {
        if (uVar6 < *(uint *)(param_1 + 0x20)) {
          if (aiStack_c[0] == 0) {
            if (*(int *)(*(int *)(param_1 + 0x18) + uVar6 * 4) != 0) {
              iVar3 = *(int *)(param_1 + 0x24) + -1;
              goto LAB_004573a1;
            }
          }
          else if (*(int *)(*(int *)(param_1 + 0x18) + uVar6 * 4) == 0) {
            iVar3 = *(int *)(param_1 + 0x24) + 1;
LAB_004573a1:
            *(int *)(param_1 + 0x24) = iVar3;
          }
        }
        else {
          *(uint *)(param_1 + 0x20) = uVar6 + 1;
          if (aiStack_c[0] != 0) {
            iVar3 = *(int *)(param_1 + 0x24) + 1;
            goto LAB_004573a1;
          }
        }
        *(int *)(*(int *)(param_1 + 0x18) + uVar6 * 4) = aiStack_c[0];
      }
      FUN_0059c760();
      uVar6 = uVar6 + 1;
    } while (uVar6 < unaff_EDI);
  }
  return;
}


