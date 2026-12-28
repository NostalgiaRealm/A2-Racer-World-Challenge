
/* ==== FUN_004844e0 @ 004844e0 ==== 
 * signature: undefined FUN_004844e0(void)
 * body: 004844e0-004845e0
 */

void __fastcall FUN_004844e0(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *local_8;
  
  iVar3 = 0;
  uVar5 = 0;
  uVar4 = 0;
  bVar2 = false;
  if (*(short *)(param_1 + 0x10) != 0) {
    local_8 = *(int **)(param_1 + 0xc);
    do {
      iVar1 = *local_8;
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
      local_8 = local_8 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return;
}


