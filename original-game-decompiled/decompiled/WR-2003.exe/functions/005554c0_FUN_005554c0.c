
/* ==== FUN_005554c0 @ 005554c0 ==== 
 * signature: undefined FUN_005554c0(void)
 * body: 005554c0-005556c6
 */

void __fastcall FUN_005554c0(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  bool bVar12;
  int local_14;
  int local_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  int local_4;
  
  local_10 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      iVar2 = FUN_00554760();
      local_14 = 0;
      local_4 = iVar2;
      if (*(short *)(iVar2 + 4) != 0) {
        do {
          piVar3 = (int *)FUN_00554760();
          iVar9 = 0;
          if ((short)piVar3[1] != 0) {
            do {
              piVar4 = (int *)(**(code **)(**(int **)(*piVar3 + iVar9 * 4) + 4))();
              pbVar5 = (byte *)(*piVar4 + 6);
              pbVar10 = (byte *)(DAT_00666600 + 6);
              do {
                bVar1 = *pbVar5;
                bVar12 = bVar1 < *pbVar10;
                if (bVar1 != *pbVar10) {
LAB_00555553:
                  iVar2 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                  goto LAB_00555558;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar5[1];
                bVar12 = bVar1 < pbVar10[1];
                if (bVar1 != pbVar10[1]) goto LAB_00555553;
                pbVar5 = pbVar5 + 2;
                pbVar10 = pbVar10 + 2;
              } while (bVar1 != 0);
              iVar2 = 0;
LAB_00555558:
              if (iVar2 == 0) {
                uVar6 = FUN_00554690();
                uVar7 = FUN_00554ae0(uVar6);
                puVar8 = (undefined4 *)FUN_005556d0(&puStack_c,uVar7,uVar6);
                FUN_00554ad0(*puVar8);
                if (puStack_c != (undefined4 *)0x0) {
                  iVar2 = puStack_c[1];
                  puStack_c[1] = iVar2 + -1;
                  if ((iVar2 + -1 == 0) && (puStack_c[1] = -1, puStack_c != (undefined4 *)0x0)) {
                    (**(code **)*puStack_c)(1);
                  }
                }
              }
              else {
                piVar4 = (int *)(**(code **)(**(int **)(*piVar3 + iVar9 * 4) + 4))();
                pbVar5 = (byte *)(*piVar4 + 6);
                pbVar10 = (byte *)(DAT_006665f4 + 6);
                do {
                  bVar1 = *pbVar5;
                  bVar12 = bVar1 < *pbVar10;
                  if (bVar1 != *pbVar10) {
LAB_00555601:
                    iVar2 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                    goto LAB_00555606;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar5[1];
                  bVar12 = bVar1 < pbVar10[1];
                  if (bVar1 != pbVar10[1]) goto LAB_00555601;
                  pbVar5 = pbVar5 + 2;
                  pbVar10 = pbVar10 + 2;
                } while (bVar1 != 0);
                iVar2 = 0;
LAB_00555606:
                if (iVar2 == 0) {
                  iVar11 = 0;
                  iVar2 = FUN_00554870();
                  if (0 < iVar2) {
                    do {
                      uVar6 = FUN_00554880(iVar11);
                      uVar7 = FUN_00554be0(uVar6);
                      puVar8 = (undefined4 *)FUN_005556d0(&puStack_8,uVar7,uVar6);
                      FUN_00554c10(*puVar8,iVar11);
                      if (puStack_8 != (undefined4 *)0x0) {
                        iVar2 = puStack_8[1];
                        puStack_8[1] = iVar2 + -1;
                        if ((iVar2 + -1 == 0) && (puStack_8[1] = -1, puStack_8 != (undefined4 *)0x0)
                           ) {
                          (**(code **)*puStack_8)(1);
                        }
                      }
                      iVar11 = iVar11 + 1;
                      iVar2 = FUN_00554870();
                    } while (iVar11 < iVar2);
                  }
                }
              }
              iVar9 = iVar9 + 1;
              iVar2 = local_4;
            } while (iVar9 < (int)(uint)*(ushort *)(piVar3 + 1));
          }
          local_14 = local_14 + 1;
        } while (local_14 < (int)(uint)*(ushort *)(iVar2 + 4));
      }
      local_10 = local_10 + 1;
    } while (local_10 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return;
}


