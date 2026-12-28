
/* ==== FUN_0056f430 @ 0056f430 ==== 
 * signature: undefined FUN_0056f430(void)
 * body: 0056f430-0056f7e6
 */

void __fastcall FUN_0056f430(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *local_28;
  int local_24;
  int local_20;
  
  if (*(int *)(param_1 + 8) != 0) {
    bVar8 = 0 < DAT_00658cc0;
    if (bVar8) {
      FUN_005b0eb0(0);
      iVar11 = 8;
      do {
        iVar12 = 5;
        do {
          FUN_005b0eb0(0);
          FUN_005b0eb0(0);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      iVar11 = DAT_0065a5d8;
      if (DAT_0065a5d8 == 0) {
        iVar11 = FUN_005faad0();
      }
      DAT_00631c90 = DAT_00631c90 + 1;
      (&DAT_006564e8)[DAT_00631c90] = iVar11;
      FUN_0056f330();
      if (DAT_0065a5d8 == 0) {
        FUN_005faad0();
      }
      DAT_00631c90 = DAT_00631c90 + -1;
    }
    else {
      FUN_0056f330();
    }
    local_28 = (undefined4 *)(param_1 + 0x1c);
    local_20 = 8;
    do {
      piVar3 = (int *)*local_28;
      piVar9 = (int *)piVar3[1];
      while (piVar9 != (int *)0x0) {
        iVar11 = *piVar9;
        piVar9 = (int *)piVar9[1];
        if (iVar11 == 0) break;
        iVar12 = *(int *)(param_1 + 8);
        puVar1 = (undefined4 *)(iVar12 + 0x234);
        uVar4 = *puVar1;
        uVar5 = *(undefined4 *)(iVar12 + 0x238);
        uVar6 = *(undefined4 *)(iVar12 + 0x23c);
        uVar7 = *(undefined4 *)(iVar12 + 0x240);
        *puVar1 = *(undefined4 *)(iVar11 + 0xc4);
        *(undefined4 *)(iVar12 + 0x238) = *(undefined4 *)(iVar11 + 200);
        *(undefined4 *)(iVar12 + 0x23c) = *(undefined4 *)(iVar11 + 0xcc);
        *(undefined4 *)(iVar12 + 0x240) = *(undefined4 *)(iVar11 + 0xd0);
        FUN_0058cf00(iVar12,iVar11);
        *puVar1 = uVar4;
        *(undefined4 *)(iVar12 + 0x238) = uVar5;
        *(undefined4 *)(iVar12 + 0x23c) = uVar6;
        *(undefined4 *)(iVar12 + 0x240) = uVar7;
      }
      iVar11 = *piVar3;
      while (iVar11 != 0) {
        iVar11 = piVar3[1];
        iVar12 = *(int *)(iVar11 + 4);
        piVar3[1] = iVar12;
        if (iVar12 == 0) {
          piVar3[2] = 0;
        }
        else {
          *(undefined4 *)(iVar12 + 8) = 0;
        }
        if (iVar11 != 0) {
          FUN_00479a20(iVar11,0xc);
        }
        *piVar3 = *piVar3 + -1;
        iVar11 = *piVar3;
      }
      FUN_005b0eb0(0);
      local_28 = local_28 + 5;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
    local_28 = (undefined4 *)0x0;
    do {
      local_24 = 0;
      do {
        if (local_24 != 4) {
          puVar1 = (undefined4 *)(param_1 + 0xc + ((int)local_28 + local_24) * 4);
          iVar11 = ((int)local_28 + local_24) * 0x1c + param_1;
          piVar3 = (int *)(iVar11 + 0xac);
          (**(code **)(*(int *)(iVar11 + 0xac) + 4))(*puVar1);
          (**(code **)(*piVar3 + 8))();
          iVar10 = (**(code **)(*piVar3 + 0xc))();
          puVar2 = (undefined4 *)((int)local_28 + local_24);
          iVar12 = iVar11;
          while (iVar10 != 0) {
            iVar12 = *(int *)(param_1 + 8);
            puVar2 = (undefined4 *)(iVar12 + 0x234);
            uVar4 = *puVar2;
            uVar5 = *(undefined4 *)(iVar12 + 0x238);
            uVar6 = *(undefined4 *)(iVar12 + 0x23c);
            uVar7 = *(undefined4 *)(iVar12 + 0x240);
            *puVar2 = *(undefined4 *)(iVar10 + 0xc4);
            *(undefined4 *)(iVar12 + 0x238) = *(undefined4 *)(iVar10 + 200);
            *(undefined4 *)(iVar12 + 0x23c) = *(undefined4 *)(iVar10 + 0xcc);
            *(undefined4 *)(iVar12 + 0x240) = *(undefined4 *)(iVar10 + 0xd0);
            FUN_0058cf00(iVar12,iVar10);
            *puVar2 = uVar4;
            *(undefined4 *)(iVar12 + 0x238) = uVar5;
            *(undefined4 *)(iVar12 + 0x23c) = uVar6;
            *(undefined4 *)(iVar12 + 0x240) = uVar7;
            iVar10 = (**(code **)(*piVar3 + 0xc))();
            puVar2 = puVar1;
            iVar12 = local_24;
            param_1 = iVar11;
          }
          (**(code **)(*piVar3 + 0x10))();
          iVar10 = *(int *)*puVar1;
          while (iVar10 != 0) {
            piVar3 = *(int **)(param_1 + 0xc + (int)puVar2 * 4);
            iVar12 = piVar3[1];
            iVar10 = *(int *)(iVar12 + 4);
            piVar3[1] = iVar10;
            if (iVar10 == 0) {
              piVar3[2] = 0;
            }
            else {
              *(undefined4 *)(iVar10 + 8) = 0;
            }
            if (iVar12 != 0) {
              FUN_00479a20(iVar12,0xc);
            }
            *piVar3 = *piVar3 + -1;
            iVar12 = iVar11;
            iVar10 = **(int **)(param_1 + 0xc + (int)puVar2 * 4);
          }
          if (*(int *)(iVar12 + 0xb0) != 0) {
            FUN_00401960();
          }
          *(undefined4 *)(iVar12 + 0xb0) = 0;
        }
        local_24 = local_24 + 1;
      } while (local_24 < 5);
      local_28 = (undefined4 *)((int)local_28 + 5);
    } while ((int)local_28 < 0x28);
    *(undefined4 *)(param_1 + 8) = 0;
    if (bVar8) {
      iVar11 = DAT_0065a5d8;
      if (DAT_0065a5d8 == 0) {
        iVar11 = FUN_005faad0();
      }
      DAT_00631c90 = DAT_00631c90 + 1;
      (&DAT_006564e8)[DAT_00631c90] = iVar11;
      if (*(int *)(param_1 + 0x53c) != 0) {
        FUN_00401960();
      }
      *(undefined4 *)(param_1 + 0x53c) = 0;
      iVar11 = 8;
      do {
        iVar12 = 5;
        do {
          FUN_0056fed0(0);
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
      if (DAT_0065a5d8 == 0) {
        FUN_005faad0();
      }
      DAT_00631c90 = DAT_00631c90 + -1;
    }
  }
  return;
}


