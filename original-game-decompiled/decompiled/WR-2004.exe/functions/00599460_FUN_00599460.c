
/* ==== FUN_00599460 @ 00599460 ==== 
 * signature: undefined FUN_00599460(void)
 * body: 00599460-005997ad
 */

int __thiscall FUN_00599460(undefined4 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *local_120;
  int local_118;
  uint local_114;
  int local_10c;
  undefined4 local_100;
  undefined4 local_c0;
  undefined4 local_bc [15];
  undefined4 local_80;
  undefined4 local_7c [15];
  undefined4 local_40;
  
  iVar2 = *(int *)(param_2 + 8);
  if (iVar2 == 4) {
    *param_1 = 0;
    param_1[1] = FUN_005992a0;
  }
  else if (iVar2 == 5) {
    *param_1 = FUN_00598f00;
    param_1[1] = FUN_00599150;
  }
  else {
    if (iVar2 != 6) {
      return 0;
    }
    *param_1 = FUN_00598f40;
    param_1[1] = FUN_00599150;
  }
  iVar2 = thunk_FUN_00479a60(0x48);
  if (iVar2 == 0) {
    local_118 = 0;
  }
  else {
    local_118 = FUN_00589d80(**(undefined4 **)(param_2 + 0x30),**(undefined4 **)(param_2 + 0x34),
                             &DAT_006587f4,*(undefined4 *)(param_2 + 0x3c));
  }
  uVar1 = *(uint *)(param_2 + 0x3c);
  local_114 = 0;
  if (uVar1 != 0) {
    do {
      param_1[2] = *(int *)(*(int *)(param_2 + 0x38) + local_114 * 4) + *(int *)(param_2 + 0x2c);
      uVar4 = *(uint *)(*(int *)(param_2 + 0x30) + local_114 * 4);
      uVar6 = *(uint *)(*(int *)(param_2 + 0x34) + local_114 * 4);
      puVar8 = (undefined4 *)
               (*(int *)(*(int *)(local_118 + 0x38) + local_114 * 4) + *(int *)(local_118 + 0x2c));
      uVar3 = uVar6 & 3;
      uVar7 = uVar4 >> 2;
      uVar11 = uVar4 & 3;
      param_1[3] = uVar4 * 4;
      for (uVar6 = uVar6 >> 2; uVar5 = uVar7, uVar6 != 0; uVar6 = uVar6 - 1) {
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          puVar10 = &local_80;
          if ((code *)*param_1 != (code *)0x0) {
            (*(code *)*param_1)((int)&local_80 + 3);
          }
          (*(code *)param_1[1])(&local_80);
          iVar2 = 4;
          puVar9 = puVar8;
          do {
            *puVar9 = *puVar10;
            puVar9[1] = puVar10[1];
            puVar9[2] = puVar10[2];
            puVar9[3] = puVar10[3];
            puVar9 = (undefined4 *)((int)puVar9 + param_1[3]);
            puVar10 = puVar10 + 4;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          puVar8 = puVar8 + 4;
        }
        if (uVar11 != 0) {
          puVar10 = &local_100;
          if ((code *)*param_1 != (code *)0x0) {
            (*(code *)*param_1)((int)&local_100 + 3);
          }
          (*(code *)param_1[1])(&local_100);
          local_10c = 4;
          uVar5 = uVar11;
          puVar9 = puVar8;
          local_120 = puVar10;
          puVar12 = puVar8;
          do {
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar9 = *puVar10;
              puVar10 = puVar10 + 1;
              puVar9 = puVar9 + 1;
            }
            for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)puVar9 = *(undefined1 *)puVar10;
              puVar10 = (undefined4 *)((int)puVar10 + 1);
              puVar9 = (undefined4 *)((int)puVar9 + 1);
            }
            puVar10 = local_120 + 4;
            puVar9 = (undefined4 *)((int)puVar12 + param_1[3]);
            local_10c = local_10c + -1;
            uVar5 = uVar11;
            local_120 = puVar10;
            puVar12 = puVar9;
          } while (local_10c != 0);
          puVar8 = puVar8 + uVar11;
        }
        puVar8 = puVar8 + uVar4 * 3;
      }
      if (uVar3 != 0) {
        for (; uVar7 != 0; uVar7 = uVar7 - 1) {
          puVar10 = &local_c0;
          if ((code *)*param_1 != (code *)0x0) {
            (*(code *)*param_1)((int)&local_c0 + 3);
          }
          (*(code *)param_1[1])(&local_c0);
          puVar9 = puVar8;
          for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
            *puVar9 = *puVar10;
            puVar9[1] = puVar10[1];
            puVar9[2] = puVar10[2];
            puVar9[3] = puVar10[3];
            puVar9 = (undefined4 *)((int)puVar9 + param_1[3]);
            puVar10 = puVar10 + 4;
          }
          puVar8 = puVar8 + 4;
        }
        if (uVar11 != 0) {
          puVar10 = &local_40;
          if ((code *)*param_1 != (code *)0x0) {
            (*(code *)*param_1)((int)&local_40 + 3);
          }
          (*(code *)param_1[1])(&local_40);
          for (; uVar4 = uVar11, puVar9 = puVar10, puVar12 = puVar8, uVar3 != 0; uVar3 = uVar3 - 1)
          {
            for (; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar12 = puVar12 + 1;
            }
            for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
              *(undefined1 *)puVar12 = *(undefined1 *)puVar9;
              puVar9 = (undefined4 *)((int)puVar9 + 1);
              puVar12 = (undefined4 *)((int)puVar12 + 1);
            }
            puVar10 = puVar10 + 4;
            puVar8 = (undefined4 *)((int)puVar8 + param_1[3]);
          }
        }
      }
      local_114 = local_114 + 1;
    } while (local_114 < uVar1);
  }
  return local_118;
}


