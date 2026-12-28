
/* ==== FUN_00482430 @ 00482430 ==== 
 * signature: undefined FUN_00482430(void)
 * body: 00482430-0048252b
 */

void __fastcall FUN_00482430(int param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  local_4 = (uint)*(ushort *)(param_1 + 0x10);
  uVar4 = 0;
  uVar5 = 0;
  bVar2 = false;
  if (local_4 != 0) {
    piVar3 = *(int **)(param_1 + 0xc);
    do {
      iVar1 = *piVar3;
      if ((*(char *)(*(int *)(iVar1 + 8) + 10) == '\0') && (!bVar2)) {
        *(int *)(param_1 + 0x14) = iVar1;
        bVar2 = true;
      }
      if (*(char *)(*(int *)(iVar1 + 8) + 8) != '\0') {
        if ((*(char *)(*(int *)(iVar1 + 8) + 10) == '\0') && (uVar5 == 0)) {
          *(int *)(param_1 + 0x1c) = iVar1;
          uVar5 = 1;
        }
        if ((*(char *)(*(int *)(iVar1 + 8) + 10) != '\0') && (uVar5 < 2)) {
          *(int *)(param_1 + 0x1c) = iVar1;
          uVar5 = 2;
        }
        if (((*(byte *)(*(int *)(iVar1 + 8) + 0x14) & 1) != 0) && (uVar5 < 4)) {
          *(int *)(param_1 + 0x1c) = iVar1;
          uVar5 = 4;
        }
      }
      if (*(char *)(*(int *)(iVar1 + 8) + 9) != '\0') {
        if ((*(char *)(*(int *)(iVar1 + 8) + 10) == '\0') && (uVar4 == 0)) {
          *(int *)(param_1 + 0x18) = iVar1;
          uVar4 = 1;
        }
        if ((*(char *)(*(int *)(iVar1 + 8) + 10) != '\0') && (uVar4 < 2)) {
          *(int *)(param_1 + 0x18) = iVar1;
          uVar4 = 2;
        }
        if (((*(char *)(*(int *)(iVar1 + 8) + 8) == '\0') &&
            (*(int *)(*(int *)(iVar1 + 8) + 0xc) != 0)) && (uVar4 < 3)) {
          *(int *)(param_1 + 0x18) = iVar1;
          uVar4 = 3;
        }
        if (((*(byte *)(*(int *)(iVar1 + 8) + 0x14) & 1) != 0) && (uVar4 < 4)) {
          *(int *)(param_1 + 0x18) = iVar1;
          uVar4 = 4;
        }
      }
      piVar3 = piVar3 + 1;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  return;
}


