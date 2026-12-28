
/* ==== FUN_0059b220 @ 0059b220 ==== 
 * signature: undefined FUN_0059b220(void)
 * body: 0059b220-0059b420
 */

void __thiscall FUN_0059b220(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 **ppuVar9;
  undefined4 *puStack_10;
  undefined4 *local_c;
  uint local_8;
  uint local_4;
  
  FUN_005888f0(param_2);
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_1 + 0x1c);
  local_4 = *(uint *)(param_1 + 0x2c);
  local_8 = 0;
  if (local_4 != 0) {
    do {
      uVar7 = local_8;
      if (*(int *)(*(int *)(param_1 + 0x24) + local_8 * 4) != 0) {
        if (local_8 == 5) {
          puVar2 = (undefined4 *)thunk_FUN_00479a60(0x30);
          if (puVar2 == (undefined4 *)0x0) {
            puStack_10 = (undefined4 *)0x0;
          }
          else {
            iVar5 = *(int *)(*(int *)(param_1 + 0x24) + 0x14);
            FUN_004bf0d0(0);
            *puVar2 = &PTR_FUN_0060b5c8;
            FUN_004595c0(iVar5 + 4);
            puVar2[2] = *(undefined4 *)(iVar5 + 8);
            puVar2[3] = *(undefined4 *)(iVar5 + 0xc);
            puVar2[4] = *(undefined4 *)(iVar5 + 0x10);
            *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(iVar5 + 0x14);
            *(undefined2 *)((int)puVar2 + 0x16) = *(undefined2 *)(iVar5 + 0x16);
            *puVar2 = &PTR_FUN_0061388c;
            puVar2[6] = *(undefined4 *)(iVar5 + 0x18);
            puVar2[7] = *(undefined4 *)(iVar5 + 0x1c);
            puVar2[8] = *(undefined4 *)(iVar5 + 0x20);
            puVar2[9] = *(undefined4 *)(iVar5 + 0x24);
            puVar2[10] = *(undefined4 *)(iVar5 + 0x28);
            puVar2[0xb] = *(undefined4 *)(iVar5 + 0x2c);
            uVar7 = local_8;
            puStack_10 = puVar2;
          }
          if (*(uint *)(param_2 + 0x28) < 6) {
            FUN_005b09d0(*(int *)(param_2 + 0x34) + 5);
          }
          ppuVar9 = &puStack_10;
          uVar8 = 5;
        }
        else {
          puVar2 = (undefined4 *)thunk_FUN_00479a60(0x18);
          if (puVar2 == (undefined4 *)0x0) {
            local_c = (undefined4 *)0x0;
          }
          else {
            iVar5 = *(int *)(*(int *)(param_1 + 0x24) + uVar7 * 4);
            puVar2[1] = 0;
            *puVar2 = &PTR_FUN_0060b5c8;
            if (*(int *)(iVar5 + 4) != 0) {
              piVar6 = (int *)(*(int *)(iVar5 + 4) + 4);
              *piVar6 = *piVar6 + 1;
            }
            puVar1 = (undefined4 *)puVar2[1];
            if (puVar1 != (undefined4 *)0x0) {
              piVar6 = puVar1 + 1;
              *piVar6 = *piVar6 + -1;
              if (*piVar6 == 0) {
                (**(code **)*puVar1)(1);
              }
            }
            puVar2[1] = *(undefined4 *)(iVar5 + 4);
            puVar2[2] = *(undefined4 *)(iVar5 + 8);
            puVar2[3] = *(undefined4 *)(iVar5 + 0xc);
            puVar2[4] = *(undefined4 *)(iVar5 + 0x10);
            *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(iVar5 + 0x14);
            *(undefined2 *)((int)puVar2 + 0x16) = *(undefined2 *)(iVar5 + 0x16);
            local_c = puVar2;
          }
          if (*(uint *)(param_2 + 0x28) <= uVar7) {
            uVar8 = *(uint *)(param_2 + 0x28);
            uVar3 = *(int *)(param_2 + 0x34) + uVar7;
            if (uVar3 != uVar8) {
              if (uVar3 < *(uint *)(param_2 + 0x2c)) {
                piVar6 = (int *)(*(int *)(param_2 + 0x24) + uVar3 * 4);
                iVar5 = *(uint *)(param_2 + 0x2c) - uVar3;
                do {
                  if (*piVar6 != 0) {
                    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + -1;
                  }
                  piVar6 = piVar6 + 1;
                  iVar5 = iVar5 + -1;
                } while (iVar5 != 0);
                *(uint *)(param_2 + 0x2c) = uVar3;
              }
              *(uint *)(param_2 + 0x28) = uVar3;
              uVar4 = FUN_005b3900(uVar3,*(undefined4 *)(param_2 + 0x2c),
                                   *(undefined4 *)(param_2 + 0x24),uVar8);
              *(undefined4 *)(param_2 + 0x24) = uVar4;
            }
          }
          ppuVar9 = &local_c;
          uVar8 = uVar7;
        }
        FUN_00459330(uVar8,ppuVar9);
      }
      local_8 = uVar7 + 1;
    } while (local_8 < local_4);
  }
  return;
}


