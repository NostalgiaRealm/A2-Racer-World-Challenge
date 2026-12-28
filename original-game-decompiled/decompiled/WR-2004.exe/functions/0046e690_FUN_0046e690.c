
/* ==== FUN_0046e690 @ 0046e690 ==== 
 * signature: undefined FUN_0046e690(void)
 * body: 0046e690-0046e940
 */

void __thiscall FUN_0046e690(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  bool bVar9;
  undefined *puVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  int local_14;
  uint local_10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475d20(s_CreateTree____00631604);
  FUN_004bf620(param_1 + 0x30);
  bVar9 = local_10 != 0;
  FUN_0049a1e0();
  if (bVar9) {
    FUN_0046e950(local_c);
    FUN_00487a30(&local_14);
    FUN_0049a1e0();
  }
  FUN_00475e70();
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x24) + 0x5c) + 8);
  cVar4 = FUN_0046ed50(iVar5);
  local_14 = iVar5;
  if (cVar4 == '\0') {
    local_10 = 0;
    if (*(int *)(iVar5 + 0xf0) != 0) {
      do {
        uVar8 = local_10;
        piVar1 = *(int **)(*(int *)(iVar5 + 0xe8) + local_10 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_00658890) {
              cVar4 = FUN_004079d0(&DAT_00658890);
              local_14 = FUN_0046ee10(-(uint)(cVar4 != '\0') & (uint)piVar1);
              uVar8 = local_10;
              if (local_14 != 0) goto LAB_0046e781;
              break;
            }
          }
        }
        local_10 = uVar8 + 1;
      } while (local_10 < *(uint *)(iVar5 + 0xf0));
    }
    local_14 = 0;
  }
LAB_0046e781:
  iVar5 = local_14;
  FUN_00489760(local_c,local_14);
  FUN_004898b0(&local_10,iVar5);
  iVar5 = FUN_004799e0(0x20);
  if (iVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_00476930(local_c,&local_10);
  }
  FUN_00475e70();
  FUN_00475e70();
  puVar12 = local_4;
  puVar11 = &DAT_00654ebc;
  puVar10 = &DAT_0062ca8c;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar10,puVar11);
  FUN_00479110(puVar12);
  puVar12 = local_8;
  puVar11 = &DAT_00654ebc;
  puVar10 = &DAT_00631330;
  FUN_00477bd0(s_General_0062bfa8);
  FUN_00478330(puVar10,puVar11);
  FUN_00479110(puVar12);
  puVar7 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar7 == (undefined4 *)0x0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    FUN_00475e60(local_8);
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    FUN_0041b5b0(local_14);
    *puVar7 = &PTR_FUN_00608338;
    puVar7[1] = local_10;
    if (local_10 != 0) {
      *(int *)(local_10 + 4) = *(int *)(local_10 + 4) + 1;
    }
    puVar7[2] = uVar6;
    puVar7[3] = uVar2;
    FUN_00475e60(local_c);
    puVar7[5] = 0;
    puVar7[6] = 0;
    *puVar7 = &PTR_FUN_0060b4e4;
    FUN_0041b310();
    FUN_00475e70();
  }
  iVar5 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x28) + iVar5 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  FUN_004ac990(0);
  uVar8 = *(ushort *)(param_1 + 0x2c) + 1;
  if (*(ushort *)(param_1 + 0x2e) < uVar8) {
    uVar6 = FUN_004bf5f0(uVar8);
    FUN_0048bc30(uVar6);
  }
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = puVar7;
  }
  *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
  FUN_0046e970(puVar7,local_14,param_2);
  *(uint *)(param_1 + 0x3c) = (uint)*(ushort *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x40) = 0;
  FUN_00475e70();
  FUN_00475e70();
  return;
}


