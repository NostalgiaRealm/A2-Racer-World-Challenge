
/* ==== FUN_004b6d80 @ 004b6d80 ==== 
 * signature: undefined FUN_004b6d80(void)
 * body: 004b6d80-004b6e05
 */

void __fastcall FUN_004b6d80(int param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  puVar1 = (ushort *)(*(int *)(param_1 + 0x2c) + 0x14);
  *puVar1 = *puVar1 & 0xfffe;
  iVar6 = 0;
  local_4 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + local_4 * 4);
      if ((((*(char *)(iVar2 + 0x1c) == '\0') && (iVar2 = *(int *)(iVar2 + 0x44), iVar2 != iVar6))
          && (iVar6 = iVar2, iVar2 != 0)) && (iVar5 = 0, *(short *)(iVar2 + 0xc) != 0)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar2 + 8) + iVar5 * 8);
          iVar4 = 0;
          if (*(short *)(iVar3 + 0x10) != 0) {
            do {
              puVar1 = (ushort *)
                       (*(int *)(*(int *)(*(int *)(iVar3 + 0xc) + iVar4 * 4) + 0xc) + 0x14);
              *puVar1 = *puVar1 & 0xfffe;
              iVar4 = iVar4 + 1;
            } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0x10));
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(iVar2 + 0xc));
      }
      local_4 = local_4 + 1;
    } while (local_4 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  return;
}


