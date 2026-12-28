
/* ==== FUN_0058e9b0 @ 0058e9b0 ==== 
 * signature: undefined FUN_0058e9b0(void)
 * body: 0058e9b0-0058eb75
 */

void __thiscall FUN_0058e9b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_2c;
  uint local_24;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = param_2;
  FUN_005affc0(param_1,param_2);
  local_24 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_2c = 0;
    do {
      iVar3 = *(int *)(param_1 + 8) + local_2c;
      local_1c._0_2_ = *(undefined2 *)(*(int *)(param_1 + 8) + local_2c);
      local_1c._2_2_ = *(undefined2 *)(iVar3 + 2);
      local_18 = *(undefined2 *)(iVar3 + 4);
      local_16 = *(undefined2 *)(iVar3 + 6);
      local_14 = *(undefined2 *)(iVar3 + 8);
      local_12 = *(undefined2 *)(iVar3 + 10);
      local_10 = *(undefined4 *)(iVar3 + 0xc);
      local_c = *(undefined4 *)(iVar3 + 0x10);
      iVar4 = *(int *)(iVar2 + 0xc);
      local_8 = *(undefined4 *)(iVar3 + 0x14);
      local_4 = *(undefined4 *)(iVar3 + 0x18);
      if (*(int *)(iVar2 + 0x10) == iVar4) {
        if (iVar4 == 0) {
          param_2 = 1;
        }
        else {
          param_2 = iVar4 * 2;
        }
        if (param_2 != iVar4) {
          if (param_2 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = FUN_004799e0(param_2 * 0x1c);
            if (0 < param_2) {
              puVar5 = (undefined4 *)(iVar4 + 0x14);
              iVar3 = param_2;
              do {
                if (puVar5 != (undefined4 *)0x14) {
                  puVar5[-2] = 0;
                  puVar5[-1] = 0;
                  *puVar5 = 0;
                  puVar5[1] = 0;
                }
                puVar5 = puVar5 + 7;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            uVar6 = 0;
            if (*(int *)(iVar2 + 0x10) != 0) {
              iVar3 = 0;
              do {
                puVar5 = (undefined4 *)(*(int *)(iVar2 + 8) + iVar3);
                puVar8 = (undefined4 *)(iVar3 + iVar4);
                for (iVar7 = 7; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar8 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar8 = puVar8 + 1;
                }
                uVar6 = uVar6 + 1;
                iVar3 = iVar3 + 0x1c;
              } while (uVar6 < *(uint *)(iVar2 + 0x10));
            }
          }
          if (*(int *)(iVar2 + 8) != 0) {
            FUN_00479a20(*(int *)(iVar2 + 8),*(int *)(iVar2 + 0xc) * 0x1c);
          }
          *(int *)(iVar2 + 8) = iVar4;
          *(int *)(iVar2 + 0xc) = param_2;
        }
      }
      puVar5 = &local_1c;
      puVar8 = (undefined4 *)(*(int *)(iVar2 + 0x10) * 0x1c + *(int *)(iVar2 + 8));
      for (iVar4 = 7; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      }
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      local_24 = local_24 + 1;
      local_2c = local_2c + 0x1c;
    } while (local_24 < *(uint *)(param_1 + 0x10));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x14) + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar5 = *(undefined4 **)(iVar2 + 0x14);
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar2 + 0x18) = *(undefined2 *)(param_1 + 0x18);
  return;
}


