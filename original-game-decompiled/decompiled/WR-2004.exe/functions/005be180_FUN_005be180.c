
/* ==== FUN_005be180 @ 005be180 ==== 
 * signature: undefined FUN_005be180(void)
 * body: 005be180-005be316
 */

void __thiscall FUN_005be180(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  int *piVar10;
  undefined4 *puVar11;
  int *piVar12;
  code *pcVar13;
  int *piStack_9c;
  int *piStack_98;
  int *local_94;
  byte bStack_90;
  code *local_8c;
  undefined4 local_88;
  int local_84;
  undefined4 local_80;
  undefined4 *local_7c [31];
  
  piVar12 = *(int **)(param_2 + 0x3c);
  ppuVar9 = local_7c;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *ppuVar9 = (undefined4 *)0x0;
    ppuVar9 = ppuVar9 + 1;
  }
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  piVar1 = *(int **)(param_1 + 0x44);
  local_7c[0] = (undefined4 *)0x7c;
  local_8c = FUN_00401000;
  local_94 = piVar12;
  (**(code **)(*piVar1 + 4))();
  piVar7 = (int *)0x0;
  piVar10 = *(int **)(param_1 + 0x44);
  if (piVar12 != (int *)0x0) {
    do {
      piStack_9c = (int *)0x0;
      if (((*(int *)(param_2 + 0x28) != 0) &&
          (iVar4 = (**(code **)(*piVar10 + 0x50))(piVar10,&piStack_9c), iVar4 == 0)) &&
         (piStack_9c != (int *)0x0)) {
        (**(code **)(*piStack_9c + 0x18))(piStack_9c,0,0,0x100,*(int *)(param_2 + 0x28) + 0x10);
      }
      piVar12 = (int *)0x0;
      (**(code **)(*piVar10 + 100))(piVar10,0,&local_80,0);
      iVar4 = *(int *)(param_2 + 0x38);
      if ((bStack_90 & 8) == 0) {
        iVar2 = *(int *)(iVar4 + (int)piVar7 * 4);
        uVar5 = *(int *)(iVar4 + 4 + (int)piVar7 * 4) - iVar2;
        puVar3 = (undefined4 *)(*(int *)(param_2 + 0x2c) + iVar2);
        puVar8 = local_7c[3];
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar8 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar8 = puVar8 + 1;
        }
        for (uVar5 = uVar5 & 3; piVar7 = piVar1, piVar10 = piVar12, uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar8 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar8 = (undefined4 *)((int)puVar8 + 1);
        }
      }
      else {
        uVar6 = *(int *)(*(int *)(param_2 + 0x30) + (int)piVar7 * 4) * *(int *)(param_2 + 0x40);
        puVar3 = (undefined4 *)(*(int *)(iVar4 + (int)piVar7 * 4) + *(int *)(param_2 + 0x2c));
        pcVar13 = (code *)0x0;
        if (local_8c != (code *)0x0) {
          do {
            puVar8 = puVar3;
            puVar11 = (undefined4 *)(local_84 * (int)pcVar13 + (int)local_7c[3]);
            for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar11 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar3 = (undefined4 *)((int)puVar3 + uVar6);
            for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
              puVar8 = (undefined4 *)((int)puVar8 + 1);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
            pcVar13 = pcVar13 + 1;
            piVar7 = piVar1;
            piVar10 = piVar12;
          } while (pcVar13 < local_8c);
        }
      }
      (**(code **)(*piVar10 + 0x80))(piVar10,0);
      iVar4 = (**(code **)(*piVar10 + 0x30))(piVar10,&stack0xffffff54,&stack0xffffff50);
      if (iVar4 != 0) break;
      (**(code **)(*piVar10 + 8))(piVar10);
      if (local_94 == (int *)0x0) {
        return;
      }
      piVar7 = (int *)((int)piVar7 + 1);
      piVar10 = local_94;
    } while (piVar7 < piStack_98);
  }
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))(piVar10);
  }
  return;
}


