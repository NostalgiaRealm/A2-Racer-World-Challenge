
/* ==== FUN_00506890 @ 00506890 ==== 
 * signature: undefined FUN_00506890(void)
 * body: 00506890-00506918
 */

undefined4 __fastcall FUN_00506890(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iStack00000004;
  
  cVar1 = FUN_004a6080(param_1 + 4);
  if (cVar1 != '\0') {
    iStack00000004 = param_1 + 0x14;
    iVar3 = 0;
    while ((cVar1 = FUN_004a6070(param_1 + 8 + iVar3), cVar1 != '\0' &&
           (cVar1 = FUN_004a6070(iVar3 + 0xe + param_1), cVar1 != '\0'))) {
      iVar2 = 0;
      do {
        cVar1 = FUN_004a6070(iStack00000004 + iVar2);
        if (cVar1 == '\0') {
          return 0;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
      iVar3 = iVar3 + 1;
      iStack00000004 = iStack00000004 + 4;
      if (5 < iVar3) {
        return 1;
      }
    }
  }
  return 0;
}


