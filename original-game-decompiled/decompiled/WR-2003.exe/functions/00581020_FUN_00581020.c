
/* ==== FUN_00581020 @ 00581020 ==== 
 * signature: undefined FUN_00581020(void)
 * body: 00581020-005811dc
 */

int FUN_00581020(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if ((*(int *)(param_1 + 0x20) == *(int *)(param_2 + 0x18)) &&
     (*(int *)(param_1 + 0x24) == *(int *)(param_2 + 0x1c))) {
    if (param_3 != 0) {
      if (param_3 == param_1) {
        return param_3;
      }
      if ((((*(int *)(param_3 + 0x20) == *(int *)(param_2 + 0x18)) &&
           (*(int *)(param_3 + 0x24) == *(int *)(param_2 + 0x1c))) &&
          (**(int **)(param_3 + 0x30) == **(int **)(param_1 + 0x30))) &&
         (**(int **)(param_3 + 0x34) == **(int **)(param_1 + 0x34))) {
        uVar2 = *(uint *)(param_3 + 0x3c);
        if (uVar2 <= *(uint *)(param_1 + 0x3c)) {
          uVar3 = 0;
          if (uVar2 != 0) {
            do {
              iVar5 = *(int *)(*(int *)(param_1 + 0x38) + uVar3 * 4);
              uVar6 = *(int *)(*(int *)(param_1 + 0x38) + 4 + uVar3 * 4) - iVar5;
              puVar4 = (undefined4 *)(*(int *)(param_1 + 0x2c) + iVar5);
              puVar10 = (undefined4 *)
                        (*(int *)(*(int *)(param_3 + 0x38) + uVar3 * 4) + *(int *)(param_3 + 0x2c));
              for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar10 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar10 = puVar10 + 1;
              }
              for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
                *(undefined1 *)puVar10 = *(undefined1 *)puVar4;
                puVar4 = (undefined4 *)((int)puVar4 + 1);
                puVar10 = (undefined4 *)((int)puVar10 + 1);
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar2);
          }
          iVar5 = *(int *)(param_1 + 0x28);
          if (iVar5 != 0) {
            iVar8 = *(int *)(param_3 + 0x28);
            if (iVar8 == 0) {
              puVar4 = (undefined4 *)FUN_00423d90(0x41c);
              if (puVar4 == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                iVar5 = *(int *)(param_1 + 0x28);
                *puVar4 = &PTR_FUN_00618cb0;
                puVar4[1] = 0;
                DAT_00667390 = DAT_00667390 + 1;
                *puVar4 = &PTR_FUN_0061e938;
                *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar5 + 8);
                puVar4[3] = 1;
                puVar10 = (undefined4 *)(iVar5 + 0x10);
                puVar11 = puVar4 + 4;
                for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar11 = *puVar10;
                  puVar10 = puVar10 + 1;
                  puVar11 = puVar11 + 1;
                }
                puVar4[0x104] = 0;
                FUN_005900f0();
                FUN_005702d0();
              }
              if (puVar4 != (undefined4 *)0x0) {
                puVar4[1] = puVar4[1] + 1;
              }
              puVar10 = *(undefined4 **)(param_3 + 0x28);
              if (puVar10 != (undefined4 *)0x0) {
                piVar1 = puVar10 + 1;
                *piVar1 = *piVar1 + -1;
                if ((*piVar1 == 0) && (puVar10 != (undefined4 *)0x0)) {
                  (**(code **)*puVar10)(1);
                }
              }
              *(undefined4 **)(param_3 + 0x28) = puVar4;
              return param_3;
            }
            if (iVar8 != iVar5) {
              if (*(undefined4 **)(iVar8 + 0x410) != (undefined4 *)0x0) {
                (**(code **)**(undefined4 **)(iVar8 + 0x410))(1);
                *(undefined4 *)(iVar8 + 0x410) = 0;
              }
              *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(iVar5 + 8);
              *(undefined4 *)(iVar8 + 0xc) = 1;
              puVar4 = (undefined4 *)(iVar5 + 0x10);
              puVar10 = (undefined4 *)(iVar8 + 0x10);
              for (iVar9 = 0x100; iVar9 != 0; iVar9 = iVar9 + -1) {
                *puVar10 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar10 = puVar10 + 1;
              }
            }
          }
          return param_3;
        }
      }
    }
    iVar5 = FUN_00423d90(0x48);
    if (iVar5 != 0) {
      iVar5 = FUN_005907d0(param_1);
      return iVar5;
    }
  }
  return 0;
}


