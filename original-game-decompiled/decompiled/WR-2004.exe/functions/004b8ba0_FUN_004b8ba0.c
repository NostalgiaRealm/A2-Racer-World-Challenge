
/* ==== FUN_004b8ba0 @ 004b8ba0 ==== 
 * signature: undefined FUN_004b8ba0(void)
 * body: 004b8ba0-004b8c28
 */

void __fastcall FUN_004b8ba0(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x1e) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x60))(0,1);
    *(undefined1 *)(param_1 + 0x1e) = 0;
  }
  if (*(char *)(param_1 + 0x1d) == '\x01') {
    if (*(char *)(param_1 + 0x1c) == '\0') {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24) + 0x14);
      *pbVar1 = *pbVar1 & 0xfe;
    }
    else {
      pbVar1 = (byte *)(*(int *)(param_1 + 0x24) + 0x14);
      *pbVar1 = *pbVar1 | 1;
    }
    iVar3 = 0;
    if (*(short *)(param_1 + 0x34) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(param_1 + 0x30) + iVar3 * 4);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar2 + 8);
        }
        if (*(char *)(param_1 + 0x1c) == '\0') {
          pbVar1 = (byte *)(*(int *)(iVar2 + 0x6c) + 0x14);
          *pbVar1 = *pbVar1 & 0xfe;
        }
        else {
          pbVar1 = (byte *)(*(int *)(iVar2 + 0x6c) + 0x14);
          *pbVar1 = *pbVar1 | 1;
        }
        if (*(char *)(param_1 + 0x1c) == '\0') {
          FUN_004a48a0(iVar2,1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x34));
    }
    *(undefined1 *)(param_1 + 0x1d) = 0;
  }
  return;
}


