
/* ==== FUN_004559e0 @ 004559e0 ==== 
 * signature: undefined FUN_004559e0(void)
 * body: 004559e0-00455b22
 */

/* WARNING: Removing unreachable block (ram,0x00455ae6) */
/* WARNING: Removing unreachable block (ram,0x00455aee) */
/* WARNING: Removing unreachable block (ram,0x00455ad8) */

void __thiscall FUN_004559e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint unaff_EDI;
  int iVar5;
  uint uVar6;
  
  FUN_0056f950(param_2);
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00596840((undefined4 *)(param_1 + 8));
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 0x6c,4);
  FUN_00595700();
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xfffffff0,4);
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
    puVar1 = (undefined4 *)FUN_004799e0(unaff_EDI << 2);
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
    FUN_00479a20(iVar3,uVar6 * 4);
    *(undefined4 **)(param_1 + 0x18) = puVar1;
  }
  uVar6 = 0;
  if (unaff_EDI != 0) {
    do {
      FUN_00596840(&stack0xfffffff4);
      if (uVar6 < *(uint *)(param_1 + 0x1c)) {
        if (uVar6 < *(uint *)(param_1 + 0x20)) {
          if (*(int *)(*(int *)(param_1 + 0x18) + uVar6 * 4) != 0) {
            *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
          }
        }
        else {
          *(uint *)(param_1 + 0x20) = uVar6 + 1;
        }
        *(undefined4 *)(*(int *)(param_1 + 0x18) + uVar6 * 4) = 0;
      }
      FUN_00595700();
      uVar6 = uVar6 + 1;
    } while (uVar6 < unaff_EDI);
  }
  return;
}


