
/* ==== FUN_00429e50 @ 00429e50 ==== 
 * signature: undefined FUN_00429e50(void)
 * body: 00429e50-00429efd
 */

int __fastcall FUN_00429e50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(ushort *)(param_1 + 0xe) - 1;
  while (-1 < iVar1) {
    iVar1 = iVar1 + -1;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 4 + iVar1 * 4) + 0x1cc) = 0;
  }
  uVar4 = (uint)*(ushort *)(param_1 + 0x1e);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    iVar1 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x20) + uVar4 * 4) + 8))();
    iVar1 = *(ushort *)(iVar1 + 2) - 1;
    if (-1 < iVar1) {
      iVar2 = FUN_0043fc30();
      do {
        iVar3 = FUN_0043fc30();
        if (iVar2 != iVar3) {
          *(int *)(iVar3 + 0x1cc) = iVar2;
        }
        iVar1 = iVar1 + -1;
      } while (-1 < iVar1);
    }
  }
  iVar1 = FUN_0043fc30();
  iVar2 = 0;
  if (*(short *)(param_1 + 0xe) != 0) {
    do {
      iVar3 = FUN_0043fc30();
      if (iVar3 != iVar1) {
        return iVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xe));
  }
  return 0;
}


