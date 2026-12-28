
/* ==== FUN_0059c390 @ 0059c390 ==== 
 * signature: undefined FUN_0059c390(void)
 * body: 0059c390-0059c52f
 */

void __fastcall FUN_0059c390(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puStack_4;
  
  iVar5 = 0;
  *param_1 = &PTR_FUN_0061f5dc;
  puStack_4 = param_1;
  if ((undefined4 *)param_1[0x12] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x12])(1);
  }
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x13])(1);
  }
  uVar7 = 0;
  if (param_1[0x17] != 0) {
    do {
      puStack_4 = (undefined4 *)0x0;
      FUN_004fc050(&puStack_4);
      FUN_004fbcc0();
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0x17]);
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  FUN_00423dd0(param_1[7]);
  FUN_00423dd0(param_1[0xb]);
  uVar7 = 0;
  param_1[0x22] = &PTR_FUN_0061f5e8;
  if (param_1[0x24] != 0) {
    do {
      piVar4 = (int *)(param_1[0x25] + uVar7 * 4);
      iVar6 = *piVar4;
      if (iVar6 != iVar5) {
        do {
          *piVar4 = *(int *)(iVar6 + 8);
          (**(code **)(param_1[0x22] + 0x10))(iVar6);
          FUN_0047bb80(iVar6,0xc);
          iVar5 = *(int *)(param_1[0x25] + uVar7 * 4);
          piVar4 = (int *)(param_1[0x25] + uVar7 * 4);
          iVar6 = iVar5;
        } while (iVar5 != 0);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0x24]);
  }
  param_1[0x23] = iVar5;
  FUN_00423dd0(param_1[0x25]);
  if (param_1[0x1e] != iVar5) {
    FUN_0047bb80(param_1[0x1e],param_1[0x1f] << 2);
  }
  if (param_1[0x1a] != iVar5) {
    FUN_0047bb80(param_1[0x1a],param_1[0x1b] * 4);
  }
  piVar4 = (int *)param_1[0x15];
  puVar2 = (undefined4 *)param_1[0x16];
  param_1[0x14] = &PTR_FUN_0061f600;
  if (piVar4 != (int *)0x0) {
    piVar8 = piVar4;
    puVar3 = puVar2;
    if (0 < (int)puVar2) {
      do {
        puStack_4 = puVar3;
        puVar3 = (undefined4 *)*piVar8;
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        puStack_4 = (undefined4 *)((int)puStack_4 + -1);
        piVar8 = piVar8 + 1;
        puVar3 = puStack_4;
      } while (puStack_4 != (undefined4 *)0x0);
    }
    FUN_0047bb80(piVar4,(int)puVar2 * 4);
  }
  iVar5 = param_1[0xe];
  param_1[0xc] = &PTR_FUN_0061f600;
  piVar4 = (int *)param_1[0xd];
  if (piVar4 != (int *)0x0) {
    iVar6 = iVar5;
    piVar8 = piVar4;
    if (0 < iVar5) {
      do {
        puVar2 = (undefined4 *)*piVar8;
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = puVar2 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
            (**(code **)*puVar2)(1);
          }
        }
        iVar6 = iVar6 + -1;
        piVar8 = piVar8 + 1;
      } while (iVar6 != 0);
    }
    FUN_0047bb80(piVar4,iVar5 * 4);
  }
  return;
}


