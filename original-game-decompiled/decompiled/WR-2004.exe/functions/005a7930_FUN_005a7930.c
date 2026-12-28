
/* ==== FUN_005a7930 @ 005a7930 ==== 
 * signature: undefined FUN_005a7930(void)
 * body: 005a7930-005a7a52
 */

undefined4 __fastcall FUN_005a7930(int param_1)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  undefined3 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint local_10;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0xec) + 0x34);
  puVar9 = *(undefined4 **)(*(int *)(param_1 + 0xec) + 0x3c);
  iVar8 = 0;
  local_10 = 0;
  puVar7 = puVar9;
  puVar10 = puVar9;
  if (uVar1 != 0) {
    do {
      cVar2 = FUN_005a7760(iVar8);
      if (cVar2 != '\0') {
        if (puVar7 != puVar10) {
          *(undefined2 *)puVar7 = *(undefined2 *)puVar10;
          *(undefined2 *)((int)puVar7 + 2) = *(undefined2 *)((int)puVar10 + 2);
          *(undefined2 *)(puVar7 + 1) = *(undefined2 *)(puVar10 + 1);
        }
        local_10 = local_10 + 1;
        puVar7 = (undefined4 *)((int)puVar7 + 6);
      }
      iVar8 = iVar8 + 1;
      puVar10 = (undefined4 *)((int)puVar10 + 6);
    } while ((ushort)iVar8 < uVar1);
  }
  uVar3 = (ushort)local_10;
  uVar4 = (undefined3)(local_10 >> 8);
  if (uVar3 != uVar1) {
    if (uVar3 != 0) {
      uVar6 = (local_10 & 0xffff) * 6;
      puVar10 = (undefined4 *)thunk_FUN_00479a60(uVar6);
      puVar7 = puVar10;
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar7 = puVar7 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar7 = *(undefined1 *)puVar9;
        puVar9 = (undefined4 *)((int)puVar9 + 1);
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      }
      iVar8 = *(int *)(param_1 + 0xec);
      if (puVar10 != *(undefined4 **)(iVar8 + 0x3c)) {
        thunk_FUN_00479b20(*(undefined4 **)(iVar8 + 0x3c));
      }
      *(uint *)(iVar8 + 0x38) = (local_10 & 0xffff) * 3;
      *(undefined4 **)(iVar8 + 0x3c) = puVar10;
      *(ushort *)(iVar8 + 0x34) = uVar3;
      return CONCAT31(uVar4,uVar3 == 0);
    }
    iVar8 = *(int *)(param_1 + 0xec);
    if (*(int *)(iVar8 + 0x3c) != 0) {
      thunk_FUN_00479b20(*(int *)(iVar8 + 0x3c));
    }
    *(undefined2 *)(iVar8 + 0x34) = 0;
    *(undefined4 *)(iVar8 + 0x38) = 0;
    *(undefined4 *)(iVar8 + 0x3c) = 0;
  }
  return CONCAT31(uVar4,uVar3 == 0);
}


