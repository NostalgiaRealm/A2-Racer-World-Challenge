
/* ==== FUN_0050b310 @ 0050b310 ==== 
 * signature: undefined FUN_0050b310(void)
 * body: 0050b310-0050b42f
 */

bool __thiscall FUN_0050b310(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  FUN_004a8530(*(undefined4 *)(param_1 + 0x10));
  cVar1 = FUN_0050b550(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_0050bce0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_0050bdf0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_0050bfe0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_0050c270(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    iVar3 = 0;
    do {
      uVar5 = FUN_004a8520(*(undefined1 *)(param_1 + 0xb8 + iVar3));
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((char)uVar5 == '\0') {
        return false;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x28);
    iVar3 = 0;
    puVar4 = (undefined4 *)(param_1 + 0xfc);
    while (cVar1 = FUN_004a8520(CONCAT31((int3)((uint)uVar2 >> 8),
                                         *(undefined1 *)(param_1 + 0xe0 + iVar3))), cVar1 != '\0') {
      uVar5 = FUN_004a8530(*puVar4);
      uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((char)uVar5 == '\0') {
        return false;
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      if (0x17 < iVar3) {
        cVar1 = FUN_004a8520(*(undefined1 *)(param_1 + 0xf8));
        if (cVar1 == '\0') {
          return false;
        }
        cVar1 = FUN_004a8540(param_1 + 0x15c);
        if (cVar1 != '\0') {
          cVar1 = FUN_004a8540(param_1 + 0x160);
          return cVar1 != '\0';
        }
        return false;
      }
    }
  }
  return false;
}


