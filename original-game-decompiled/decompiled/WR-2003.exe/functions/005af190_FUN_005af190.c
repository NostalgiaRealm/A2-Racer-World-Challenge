
/* ==== FUN_005af190 @ 005af190 ==== 
 * signature: undefined FUN_005af190(void)
 * body: 005af190-005af2b1
 */

bool __fastcall FUN_005af190(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0xec) + 0x34);
  puVar8 = *(undefined4 **)(*(int *)(param_1 + 0xec) + 0x3c);
  iVar7 = 0;
  uVar2 = 0;
  puVar6 = puVar8;
  puVar9 = puVar8;
  if (uVar1 != 0) {
    do {
      cVar3 = FUN_005aef90(iVar7);
      if (cVar3 != '\0') {
        if (puVar6 != puVar9) {
          *(undefined2 *)puVar6 = *(undefined2 *)puVar9;
          *(undefined2 *)((int)puVar6 + 2) = *(undefined2 *)((int)puVar9 + 2);
          *(undefined2 *)(puVar6 + 1) = *(undefined2 *)(puVar9 + 1);
        }
        uVar2 = uVar2 + 1;
        puVar6 = (undefined4 *)((int)puVar6 + 6);
      }
      iVar7 = iVar7 + 1;
      puVar9 = (undefined4 *)((int)puVar9 + 6);
    } while ((ushort)iVar7 < uVar1);
  }
  if (uVar2 != uVar1) {
    if (uVar2 != 0) {
      uVar5 = (uint)uVar2 * 6;
      puVar9 = (undefined4 *)FUN_00423d90(uVar5);
      puVar6 = puVar9;
      for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      iVar7 = *(int *)(param_1 + 0xec);
      if (puVar9 != *(undefined4 **)(iVar7 + 0x3c)) {
        FUN_00423dd0(*(undefined4 **)(iVar7 + 0x3c));
      }
      *(ushort *)(iVar7 + 0x34) = uVar2;
      *(uint *)(iVar7 + 0x38) = (uint)uVar2 * 3;
      *(undefined4 **)(iVar7 + 0x3c) = puVar9;
      return uVar2 == 0;
    }
    iVar7 = *(int *)(param_1 + 0xec);
    if (*(int *)(iVar7 + 0x3c) != 0) {
      FUN_00423dd0(*(int *)(iVar7 + 0x3c));
    }
    *(undefined2 *)(iVar7 + 0x34) = 0;
    *(undefined4 *)(iVar7 + 0x38) = 0;
    *(undefined4 *)(iVar7 + 0x3c) = 0;
  }
  return uVar2 == 0;
}


