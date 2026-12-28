
/* ==== FUN_00506920 @ 00506920 ==== 
 * signature: undefined FUN_00506920(void)
 * body: 00506920-005069a9
 */

undefined4 __fastcall FUN_00506920(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iStack00000004;
  
  uVar5 = FUN_004a6020(*(undefined4 *)(param_1 + 4));
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  if ((char)uVar5 != '\0') {
    iStack00000004 = param_1 + 0x14;
    iVar4 = 0;
    while (cVar1 = FUN_004a6010(CONCAT31((int3)((uint)uVar2 >> 8),
                                         *(undefined1 *)(param_1 + 8 + iVar4))), cVar1 != '\0') {
      uVar5 = FUN_004a6010(*(undefined1 *)(iVar4 + 0xe + param_1));
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((char)uVar5 == '\0') {
        return 0;
      }
      iVar3 = 0;
      do {
        uVar5 = FUN_004a6010(CONCAT31((int3)((uint)uVar2 >> 8),
                                      *(undefined1 *)(iStack00000004 + iVar3)));
        uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
        if ((char)uVar5 == '\0') {
          return 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
      iVar4 = iVar4 + 1;
      iStack00000004 = iStack00000004 + 4;
      if (5 < iVar4) {
        return 1;
      }
    }
  }
  return 0;
}


