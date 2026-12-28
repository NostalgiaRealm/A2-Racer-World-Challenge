
/* ==== FUN_0054fb50 @ 0054fb50 ==== 
 * signature: undefined FUN_0054fb50(void)
 * body: 0054fb50-0054fd54
 */

void __fastcall FUN_0054fb50(int param_1)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  int local_18;
  int local_14;
  int local_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  int local_4;
  
  local_10 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      local_4 = FUN_0054ee30();
      local_14 = 0;
      if (*(short *)(local_4 + 4) != 0) {
        do {
          uVar12 = FUN_0054ee30();
          piVar2 = (int *)uVar12;
          local_18 = 0;
          iVar5 = (int)((ulonglong)uVar12 >> 0x20);
          if ((short)piVar2[1] != 0) {
            do {
              piVar3 = (int *)(**(code **)(**(int **)(*piVar2 + local_18 * 4) + 4))();
              pbVar4 = (byte *)(*piVar3 + 6);
              pbVar9 = (byte *)(DAT_00657fb4 + 6);
              do {
                bVar1 = *pbVar4;
                bVar11 = bVar1 < *pbVar9;
                if (bVar1 != *pbVar9) {
LAB_0054fbe7:
                  iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                  goto LAB_0054fbec;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar4[1];
                bVar11 = bVar1 < pbVar9[1];
                if (bVar1 != pbVar9[1]) goto LAB_0054fbe7;
                pbVar4 = pbVar4 + 2;
                pbVar9 = pbVar9 + 2;
              } while (bVar1 != 0);
              iVar5 = 0;
LAB_0054fbec:
              if (iVar5 == 0) {
                uVar6 = FUN_00503500();
                uVar7 = FUN_0054f190(uVar6);
                puVar8 = (undefined4 *)FUN_0054fd60(&puStack_c,uVar7,uVar6);
                FUN_0054f180(*puVar8);
                if (puStack_c != (undefined4 *)0x0) {
                  iVar5 = puStack_c[1];
                  puStack_c[1] = iVar5 + -1;
                  if (iVar5 + -1 == 0) {
                    puStack_c[1] = -1;
                    (**(code **)*puStack_c)(1);
                  }
                }
              }
              else {
                piVar3 = (int *)(**(code **)(**(int **)(*piVar2 + local_18 * 4) + 4))();
                pbVar4 = (byte *)(*piVar3 + 6);
                pbVar9 = (byte *)(DAT_00657fa8 + 6);
                do {
                  bVar1 = *pbVar4;
                  bVar11 = bVar1 < *pbVar9;
                  if (bVar1 != *pbVar9) {
LAB_0054fc8b:
                    iVar5 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
                    goto LAB_0054fc90;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar4[1];
                  bVar11 = bVar1 < pbVar9[1];
                  if (bVar1 != pbVar9[1]) goto LAB_0054fc8b;
                  pbVar4 = pbVar4 + 2;
                  pbVar9 = pbVar9 + 2;
                } while (bVar1 != 0);
                iVar5 = 0;
LAB_0054fc90:
                if (iVar5 == 0) {
                  iVar10 = 0;
                  iVar5 = FUN_0054ef30();
                  if (0 < iVar5) {
                    uVar6 = FUN_005be3b0();
                    do {
                      uVar7 = FUN_0054ef40(iVar10);
                      puVar8 = (undefined4 *)FUN_0054fd60(&puStack_8,uVar6,uVar7);
                      FUN_0054f2b0(*puVar8,iVar10);
                      if (puStack_8 != (undefined4 *)0x0) {
                        iVar5 = puStack_8[1];
                        puStack_8[1] = iVar5 + -1;
                        if (iVar5 + -1 == 0) {
                          puStack_8[1] = -1;
                          (**(code **)*puStack_8)(1);
                        }
                      }
                      iVar10 = iVar10 + 1;
                      iVar5 = FUN_0054ef30();
                    } while (iVar10 < iVar5);
                  }
                }
              }
              local_18 = local_18 + 1;
              iVar5 = local_4;
            } while (local_18 < (int)(uint)*(ushort *)(piVar2 + 1));
          }
          local_14 = local_14 + 1;
        } while (local_14 < (int)(uint)*(ushort *)(iVar5 + 4));
      }
      local_10 = local_10 + 1;
    } while (local_10 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return;
}


