
/* ==== FUN_004dcb20 @ 004dcb20 ==== 
 * signature: undefined FUN_004dcb20(void)
 * body: 004dcb20-004dcbef
 */

void __fastcall FUN_004dcb20(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_4;
  
  do {
    iVar5 = 0;
    bVar3 = true;
    local_4 = 0;
    if (*(ushort *)(param_1 + 5) == 1 || (int)(*(ushort *)(param_1 + 5) - 1) < 0) {
      return;
    }
    do {
      iVar2 = *(int *)(param_1 + 1);
      if (*(int *)(iVar5 + 0x34 + iVar2) < *(int *)(iVar5 + 0x18 + iVar2)) {
        *(undefined4 *)(iVar5 + 0x1c + iVar2) = *(undefined4 *)(iVar5 + iVar2);
        *(undefined4 *)(iVar5 + 0x20 + iVar2) = *(undefined4 *)(iVar5 + 4 + iVar2);
        FUN_004780e0(iVar5 + 8 + iVar2);
        puVar1 = (undefined4 *)(iVar5 + 0xc + iVar2);
        puVar4 = (undefined4 *)(iVar5 + 0x28 + iVar2);
        *puVar4 = *puVar1;
        puVar4[1] = puVar1[1];
        puVar4[2] = puVar1[2];
        *(undefined4 *)(iVar5 + 0x34 + iVar2) = *(undefined4 *)(iVar5 + 0x18 + iVar2);
        puVar4 = (undefined4 *)(*(int *)(param_1 + 1) + iVar5);
        *puVar4 = *(undefined4 *)(iVar5 + 0x1c + iVar2);
        puVar4[1] = *(undefined4 *)(iVar5 + 0x20 + iVar2);
        FUN_004780e0(iVar5 + 0x24 + iVar2);
        puVar1 = (undefined4 *)(iVar5 + 0x28 + iVar2);
        puVar4[3] = *puVar1;
        puVar4[4] = puVar1[1];
        puVar4[5] = puVar1[2];
        puVar4[6] = *(undefined4 *)(iVar5 + 0x34 + iVar2);
        bVar3 = false;
      }
      local_4 = local_4 + 1;
      iVar5 = iVar5 + 0x1c;
    } while (local_4 < (int)(*(ushort *)(param_1 + 5) - 1));
  } while (!bVar3);
  return;
}


