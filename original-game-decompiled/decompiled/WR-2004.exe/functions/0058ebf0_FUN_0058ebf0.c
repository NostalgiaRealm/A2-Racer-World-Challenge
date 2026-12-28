
/* ==== FUN_0058ebf0 @ 0058ebf0 ==== 
 * signature: undefined FUN_0058ebf0(void)
 * body: 0058ebf0-0058edf9
 */

void __thiscall FUN_0058ebf0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 *puStack_58;
  int iStack_54;
  undefined4 uStack_44;
  uint uVar7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 auStack_24 [8];
  int iStack_4;
  
  uStack_44 = (undefined4 *)param_1;
  FUN_00538a60();
  uStack_44 = &local_38;
  FUN_005b26c0();
  uStack_44 = (undefined4 *)0x58ec1f;
  FUN_0048ba30();
  uStack_44 = (undefined4 *)0x4;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  uVar7 = 0;
  if (local_38 != 0) {
    do {
      iStack_54 = 2;
      puStack_58 = auStack_24;
      auStack_24[3] = 0;
      auStack_24[4] = 0;
      auStack_24[5] = 0;
      auStack_24[6] = 0;
      uStack_5c = 0x58ec73;
      (**(code **)(**(int **)(param_2 + 0x48) + 8))();
      uStack_5c = 2;
      iStack_60 = (int)&uStack_2c + 2;
      uStack_64 = 0x58ec82;
      (**(code **)(**(int **)(param_2 + 0x48) + 8))();
      uStack_64 = 2;
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&local_30);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))((int)&local_38 + 2,2);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffc4,2);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))((int)&uStack_44 + 2,2);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&uStack_64,0x10);
      auStack_24[3] = uStack_34;
      auStack_24[4] = local_30;
      auStack_24[6] = uStack_28;
      iVar1 = *(int *)(param_1 + 0xc);
      auStack_24[5] = uStack_2c;
      if (*(int *)(param_1 + 0x10) == iVar1) {
        if (iVar1 == 0) {
          iStack_4 = 1;
        }
        else {
          iStack_4 = iVar1 * 2;
        }
        iVar3 = iStack_4;
        if (iStack_4 != iVar1) {
          if (iStack_4 == 0) {
            iVar1 = 0;
          }
          else {
            puStack_58 = (undefined4 *)0x58ed22;
            iStack_54 = iStack_4;
            iVar1 = FUN_005b2d80();
            uVar4 = 0;
            if (*(int *)(param_1 + 0x10) != 0) {
              iVar2 = 0;
              do {
                puVar5 = (undefined4 *)(*(int *)(param_1 + 8) + iVar2);
                puVar6 = (undefined4 *)(iVar2 + iVar1);
                for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
                  *puVar6 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar6 = puVar6 + 1;
                }
                uVar4 = uVar4 + 1;
                iVar2 = iVar2 + 0x1c;
                iVar3 = iStack_4;
              } while (uVar4 < *(uint *)(param_1 + 0x10));
            }
          }
          iStack_54 = *(undefined4 *)(param_1 + 0xc);
          puStack_58 = *(undefined4 **)(param_1 + 8);
          uStack_5c = 0x58ed6d;
          FUN_005b2e10();
          *(int *)(param_1 + 8) = iVar1;
          *(int *)(param_1 + 0xc) = iVar3;
        }
      }
      puVar5 = auStack_24;
      puVar6 = (undefined4 *)(*(int *)(param_1 + 0x10) * 0x1c + *(int *)(param_1 + 8));
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      uVar7 = uVar7 + 1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    } while (uVar7 < local_38);
  }
  iStack_54 = 0x58edbd;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_54 = *(int *)(param_2 + 0x6c);
  if (*(int *)(param_2 + 0x70) == iStack_54) {
    if (iStack_54 == 0) {
      iStack_54 = 1;
    }
    else {
      iStack_54 = iStack_54 * 2;
    }
    puStack_58 = (undefined4 *)0x58eddf;
    FUN_00459ea0();
  }
  *(undefined4 *)(*(int *)(param_2 + 0x68) + *(int *)(param_2 + 0x70) * 4) = auStack_24[6];
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  return;
}


