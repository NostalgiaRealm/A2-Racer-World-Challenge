
/* ==== FUN_005db1b0 @ 005db1b0 ==== 
 * signature: undefined FUN_005db1b0(void)
 * body: 005db1b0-005db325
 */

int __thiscall FUN_005db1b0(int param_1,uint *param_2,int *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  int local_10;
  int local_c;
  
  piVar6 = (int *)param_2;
  if (*(int *)(param_1 + 0x7c) != 0) {
    uVar1 = (int)(short)param_2[3] + 1;
    piVar7 = (int *)param_2;
    piVar9 = param_3;
    for (iVar4 = (uVar1 & 0xfffffff) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar9 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar9 = piVar9 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(char *)piVar9 = (char)*piVar7;
      piVar7 = (int *)((int)piVar7 + 1);
      piVar9 = (int *)((int)piVar9 + 1);
    }
    iVar4 = *param_2;
    local_c = (int)(short)param_3[3];
    if (-1 < local_c + -1) {
      param_2 = (uint *)(param_3 + 5);
      do {
        local_10 = 3;
        puVar5 = param_2;
        do {
          puVar8 = (undefined4 *)((int)piVar6 + (*puVar5 & 0xffff) * 0x10 + iVar4);
          uVar2 = FUN_005e89e0(puVar8);
          iVar3 = FUN_00424eb0(puVar8,uVar2);
          if (iVar3 == 0) {
            *puVar5 = *puVar5 ^ (*(uint *)(param_1 + 0x78) ^ *puVar5) & 0xffff;
            puVar10 = (undefined4 *)(*(int *)(param_1 + 0x78) * 0x10 + *(int *)(param_1 + 0x74));
            *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
            *puVar10 = *puVar8;
            puVar10[1] = puVar8[1];
            puVar10[2] = puVar8[2];
            puVar10[3] = puVar8[3];
            uVar2 = FUN_005e89e0(puVar10);
            FUN_00424d00(puVar10,uVar2);
          }
          else {
            *puVar5 = iVar3 - *(int *)(param_1 + 0x74) >> 4 & 0xffffU ^ *puVar5 & 0xffff0000;
          }
          puVar5 = puVar5 + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
        param_2 = param_2 + 4;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    *param_3 = *(int *)(param_1 + 0x74) - (int)param_3;
    return uVar1 * 0x10;
  }
  for (iVar4 = (param_2[2] >> 8) << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_3 = *piVar6;
    piVar6 = piVar6 + 1;
    param_3 = param_3 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(char *)param_3 = (char)*piVar6;
    piVar6 = (int *)((int)piVar6 + 1);
    param_3 = (int *)((int)param_3 + 1);
  }
  return (param_2[2] >> 8) << 4;
}


