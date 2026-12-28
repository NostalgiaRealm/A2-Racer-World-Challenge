
/* ==== FUN_005066e0 @ 005066e0 ==== 
 * signature: undefined FUN_005066e0(void)
 * body: 005066e0-00506805
 */

bool __thiscall FUN_005066e0(int param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  
  FUN_004a6020(*(undefined4 *)(param_1 + 0x10));
  cVar1 = FUN_00506920(param_2);
  if (cVar1 != '\0') {
    cVar1 = FUN_00507080(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_00507190(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_00507380(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    cVar1 = FUN_00507610(param_2);
    if (cVar1 == '\0') {
      return false;
    }
    iVar2 = 0;
    do {
      cVar1 = FUN_004a6010(*(undefined1 *)(param_1 + 0xb8 + iVar2));
      if (cVar1 == '\0') {
        return false;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x28);
    param_2 = (undefined4 *)(param_1 + 0xfc);
    iVar2 = 0;
    while (cVar1 = FUN_004a6010(*(undefined1 *)(param_1 + 0xe0 + iVar2)), cVar1 != '\0') {
      cVar1 = FUN_004a6020(*param_2);
      if (cVar1 == '\0') {
        return false;
      }
      iVar2 = iVar2 + 1;
      param_2 = param_2 + 1;
      if (0x17 < iVar2) {
        cVar1 = FUN_004a6010(*(undefined1 *)(param_1 + 0xf8));
        if (cVar1 == '\0') {
          return false;
        }
        cVar1 = FUN_004a6030(param_1 + 0x15c);
        if (cVar1 != '\0') {
          cVar1 = FUN_004a6030(param_1 + 0x160);
          return cVar1 != '\0';
        }
        return false;
      }
    }
  }
  return false;
}


