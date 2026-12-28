
/* ==== FUN_005c5ba0 @ 005c5ba0 ==== 
 * signature: undefined FUN_005c5ba0(void)
 * body: 005c5ba0-005c5d1c
 */

void __fastcall FUN_005c5ba0(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    iVar3 = **(int **)(param_1 + 0x14);
    uVar6 = *(ushort *)(iVar3 + 10);
    if (8 < uVar6) {
      uVar6 = 8;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
    }
    FUN_005c8bc0(*(undefined4 *)(param_1 + 0x1c));
    FUN_005cc7f0(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                 *(int *)(iVar3 + 0x20) != 0,uVar6,0);
    FUN_005c26e0(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x2c));
    do {
      cVar2 = FUN_005cd0f0();
      puVar1 = *(undefined4 **)(param_1 + 0x14);
      while (puVar1 != (undefined4 *)0x0) {
        FUN_005c4760(puVar1[2]);
        if ((puVar1[4] != 0) && (iVar3 = FUN_005c7970(*puVar1,puVar1[1]), iVar3 != 0)) {
          iVar5 = puVar1[9];
          uVar4 = 0;
          if (puVar1[7] != 0) {
            do {
              if ((uVar4 == 0) && (puVar1[8] == 0)) {
                uVar7 = puVar1[6] * 3;
              }
              else {
                uVar7 = (uint)*(ushort *)(puVar1[8] + uVar4 * 2);
              }
              (**(code **)(**(int **)(param_1 + 0x28) + 0x80))
                        (*(int **)(param_1 + 0x28),puVar1[5],iVar3,0,puVar1[4],iVar5,uVar7,0);
              uVar4 = uVar4 + 1;
              iVar5 = iVar5 + uVar7 * 2;
            } while (uVar4 < (uint)puVar1[7]);
          }
          puVar1 = (undefined4 *)puVar1[10];
        }
      }
    } while (cVar2 != '\0');
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    iVar3 = *(int *)(param_1 + 0x14);
    while (iVar3 != 0) {
      iVar5 = *(int *)(iVar3 + 0x28);
      FUN_00423dd0(iVar3);
      iVar3 = iVar5;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


