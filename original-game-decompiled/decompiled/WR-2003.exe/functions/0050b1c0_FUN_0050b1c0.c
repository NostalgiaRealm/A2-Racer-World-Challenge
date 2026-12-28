
/* ==== FUN_0050b1c0 @ 0050b1c0 ==== 
 * signature: undefined FUN_0050b1c0(void)
 * body: 0050b1c0-0050b305
 */

bool __thiscall FUN_0050b1c0(uint param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint local_4;
  
  local_4 = param_1;
  FUN_004a8590(&local_4);
  if (local_4 == *(uint *)(param_1 + 0x10)) {
    cVar1 = FUN_0050b4b0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_0050bca0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_0050bdb0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_0050bf20(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_0050c130(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    iVar3 = 0;
    iVar2 = param_1 + 0xb8;
    do {
      cVar1 = FUN_004a8580(iVar2);
      if (cVar1 == '\0') {
        return false;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 1;
    } while (iVar3 < 0x28);
    iVar4 = 0;
    iVar2 = param_1 + 0xe0;
    iVar3 = param_1 + 0xfc;
    while (cVar1 = FUN_004a8580(iVar2), cVar1 != '\0') {
      cVar1 = FUN_004a8590(iVar3);
      if (cVar1 == '\0') {
        return false;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 4;
      iVar2 = iVar2 + 1;
      if (0x17 < iVar4) {
        cVar1 = FUN_004a8580(param_1 + 0xf8);
        if (cVar1 == '\0') {
          return false;
        }
        cVar1 = FUN_004a85a0(param_1 + 0x15c);
        if (cVar1 != '\0') {
          cVar1 = FUN_004a85a0(param_1 + 0x160);
          return cVar1 != '\0';
        }
        return false;
      }
    }
  }
  return false;
}


