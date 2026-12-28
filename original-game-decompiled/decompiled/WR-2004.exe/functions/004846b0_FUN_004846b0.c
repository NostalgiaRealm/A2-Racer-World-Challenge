
/* ==== FUN_004846b0 @ 004846b0 ==== 
 * signature: undefined FUN_004846b0(void)
 * body: 004846b0-00484750
 */

void __fastcall FUN_004846b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iStack_4;
  
  iVar4 = 0;
  iStack_4 = param_1;
  if (*(short *)(param_1 + 0x60) != 0) {
    iVar3 = 0;
    do {
      piVar2 = (int *)(*(int *)(param_1 + 0x5c) + iVar3);
      if (*(char *)(*(int *)(param_1 + 0x5c) + 8 + iVar3) != '\0') {
        if (*(int *)(param_1 + 0x6c) == 0) {
          iVar1 = *piVar2;
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          iStack_4 = iVar1;
          FUN_0041b1e0(&iStack_4);
          if (iStack_4 != 0) {
            FUN_00401960();
          }
          *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 1;
        }
        else if (*(int *)(param_1 + 0x6c) == 1) {
          (**(code **)(**(int **)(param_1 + 0xc) + 0x9c))(piVar2[1],1);
        }
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x60));
  }
  if (*(int *)(param_1 + 0x6c) == 1) {
    FUN_005668b0(0,1);
    FUN_00566b50();
    FUN_00566ed0();
  }
  return;
}


