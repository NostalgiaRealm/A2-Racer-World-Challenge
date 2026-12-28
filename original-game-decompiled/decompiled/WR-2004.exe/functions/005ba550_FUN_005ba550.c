
/* ==== FUN_005ba550 @ 005ba550 ==== 
 * signature: undefined FUN_005ba550(void)
 * body: 005ba550-005ba6c8
 */

void __fastcall FUN_005ba550(int param_1)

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
    FUN_005bd4c0(*(undefined4 *)(param_1 + 0x1c));
    FUN_005c1100(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                 *(int *)(iVar3 + 0x20) != 0,uVar6,0);
    FUN_005b6f80(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x28),
                 *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x2c));
    do {
      cVar2 = FUN_005c19f0();
      puVar1 = *(undefined4 **)(param_1 + 0x14);
      while (puVar1 != (undefined4 *)0x0) {
        FUN_005b8fe0(puVar1[2]);
        if ((puVar1[4] != 0) && (iVar3 = FUN_005bc260(*puVar1,puVar1[1]), iVar3 != 0)) {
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
      thunk_FUN_00479b20(iVar3);
      iVar3 = iVar5;
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


