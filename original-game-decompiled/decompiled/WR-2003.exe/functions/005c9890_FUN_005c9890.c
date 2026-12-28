
/* ==== FUN_005c9890 @ 005c9890 ==== 
 * signature: undefined FUN_005c9890(void)
 * body: 005c9890-005c9a25
 */

void __thiscall FUN_005c9890(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 **ppuVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  code *pcVar12;
  int *piStack_9c;
  int *piStack_98;
  int *local_94;
  byte bStack_90;
  code *local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined4 *local_7c [31];
  
  piVar11 = *(int **)(param_2 + 0x3c);
  ppuVar8 = local_7c;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *ppuVar8 = (undefined4 *)0x0;
    ppuVar8 = ppuVar8 + 1;
  }
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  piVar1 = *(int **)(param_1 + 0x44);
  local_7c[0] = (undefined4 *)0x7c;
  local_8c = FUN_00401000;
  local_94 = piVar11;
  (**(code **)(*piVar1 + 4))();
  piVar6 = (int *)0x0;
  piVar9 = *(int **)(param_1 + 0x44);
  if (piVar11 != (int *)0x0) {
    do {
      piStack_9c = (int *)0x0;
      if (((*(int *)(param_2 + 0x28) != 0) &&
          (iVar3 = (**(code **)(*piVar9 + 0x50))(piVar9,&piStack_9c), iVar3 == 0)) &&
         (piStack_9c != (int *)0x0)) {
        (**(code **)(*piStack_9c + 0x18))(piStack_9c,0,0,0x100,*(int *)(param_2 + 0x28) + 0x10);
      }
      piVar11 = (int *)0x0;
      (**(code **)(*piVar9 + 100))(piVar9,0,&local_80,0);
      if ((bStack_90 & 8) == 0) {
        iVar3 = *(int *)(*(int *)(param_2 + 0x38) + (int)piVar6 * 4);
        uVar4 = *(int *)(*(int *)(param_2 + 0x38) + 4 + (int)piVar6 * 4) - iVar3;
        puVar2 = (undefined4 *)(*(int *)(param_2 + 0x2c) + iVar3);
        puVar7 = local_7c[3];
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar7 = puVar7 + 1;
        }
        for (uVar4 = uVar4 & 3; piVar6 = piVar1, piVar9 = piVar11, uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined1 *)puVar7 = *(undefined1 *)puVar2;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          puVar7 = (undefined4 *)((int)puVar7 + 1);
        }
      }
      else {
        uVar5 = *(int *)(*(int *)(param_2 + 0x30) + (int)piVar6 * 4) * *(int *)(param_2 + 0x40);
        puVar2 = (undefined4 *)
                 (*(int *)(*(int *)(param_2 + 0x38) + (int)piVar6 * 4) + *(int *)(param_2 + 0x2c));
        pcVar12 = (code *)0x0;
        if (local_8c != (code *)0x0) {
          do {
            puVar7 = puVar2;
            puVar10 = (undefined4 *)(local_84 * (int)pcVar12 + (int)local_7c[3]);
            for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar10 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar10 = puVar10 + 1;
            }
            puVar2 = (undefined4 *)((int)puVar2 + uVar5);
            for (uVar4 = uVar5 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              puVar10 = (undefined4 *)((int)puVar10 + 1);
            }
            pcVar12 = pcVar12 + 1;
            piVar6 = piVar1;
            piVar9 = piVar11;
          } while (pcVar12 < local_8c);
        }
      }
      (**(code **)(*piVar9 + 0x80))(piVar9,0);
      iVar3 = (**(code **)(*piVar9 + 0x30))(piVar9,&stack0xffffff54,&stack0xffffff50);
      if (iVar3 != 0) break;
      (**(code **)(*piVar9 + 8))(piVar9);
      if (local_94 == (int *)0x0) {
        return;
      }
      piVar6 = (int *)((int)piVar6 + 1);
      piVar9 = local_94;
    } while (piVar6 < piStack_98);
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))(piVar9);
  }
  return;
}


