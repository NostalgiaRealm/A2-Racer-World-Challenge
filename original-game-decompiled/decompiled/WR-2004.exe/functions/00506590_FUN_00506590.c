
/* ==== FUN_00506590 @ 00506590 ==== 
 * signature: undefined FUN_00506590(void)
 * body: 00506590-005066d3
 */

bool __thiscall FUN_00506590(uint param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint local_4;
  
  local_4 = param_1;
  FUN_004a6080(&local_4);
  if (local_4 == *(uint *)(param_1 + 0x10)) {
    cVar1 = FUN_00506890(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_00507040(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_00507150(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_005072c0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_005074d0(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    iVar2 = 0;
    do {
      cVar1 = FUN_004a6070(param_1 + 0xb8 + iVar2);
      if (cVar1 == '\0') {
        return false;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x28);
    param_2 = param_1 + 0xfc;
    iVar2 = 0;
    while (cVar1 = FUN_004a6070(param_1 + 0xe0 + iVar2), cVar1 != '\0') {
      cVar1 = FUN_004a6080(param_2);
      if (cVar1 == '\0') {
        return false;
      }
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 4;
      if (0x17 < iVar2) {
        cVar1 = FUN_004a6070(param_1 + 0xf8);
        if (cVar1 == '\0') {
          return false;
        }
        cVar1 = FUN_004a6090(param_1 + 0x15c);
        if (cVar1 != '\0') {
          cVar1 = FUN_004a6090(param_1 + 0x160);
          return cVar1 != '\0';
        }
        return false;
      }
    }
  }
  return false;
}


