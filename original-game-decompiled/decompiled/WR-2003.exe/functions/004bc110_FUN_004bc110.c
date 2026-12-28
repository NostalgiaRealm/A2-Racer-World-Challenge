
/* ==== FUN_004bc110 @ 004bc110 ==== 
 * signature: undefined FUN_004bc110(void)
 * body: 004bc110-004bc19b
 */

void __fastcall FUN_004bc110(int param_1)

{
  byte *pbVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x1e) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x60))(0,1);
    *(undefined1 *)(param_1 + 0x1e) = 0;
  }
  if (*(char *)(param_1 + 0x1d) == '\x01') {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      puVar2 = (ushort *)(*(int *)(param_1 + 0x24) + 0x14);
      *puVar2 = *puVar2 & 0xfffe;
    }
    else {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24) + 0x14);
      *pbVar1 = *pbVar1 | 1;
    }
    iVar4 = 0;
    if (*(short *)(param_1 + 0x34) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x30) + iVar4 * 4);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(iVar3 + 8);
        }
        if (*(char *)(param_1 + 0x1c) == '\0') {
          puVar2 = (ushort *)(*(int *)(iVar3 + 0x6c) + 0x14);
          *puVar2 = *puVar2 & 0xfffe;
        }
        else {
          pbVar1 = (byte *)(*(int *)(iVar3 + 0x6c) + 0x14);
          *pbVar1 = *pbVar1 | 1;
        }
        if (*(char *)(param_1 + 0x1c) == '\0') {
          FUN_004a6df0(iVar3,1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x34));
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  return;
}


