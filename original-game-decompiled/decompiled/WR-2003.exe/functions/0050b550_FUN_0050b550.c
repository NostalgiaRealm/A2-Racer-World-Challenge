
/* ==== FUN_0050b550 @ 0050b550 ==== 
 * signature: undefined FUN_0050b550(void)
 * body: 0050b550-0050b5cc
 */

undefined4 __fastcall FUN_0050b550(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  cVar1 = FUN_004a8530(*(undefined4 *)(param_1 + 4));
  if (cVar1 != '\0') {
    iVar4 = 0;
    iVar2 = param_1 + 0x14;
    while ((cVar1 = FUN_004a8520(*(undefined1 *)(param_1 + 8 + iVar4)), cVar1 != '\0' &&
           (cVar1 = FUN_004a8520(*(undefined1 *)(iVar4 + 0xe + param_1)), cVar1 != '\0'))) {
      iVar3 = 0;
      do {
        cVar1 = FUN_004a8520(*(undefined1 *)(iVar3 + iVar2));
        if (cVar1 == '\0') {
          return 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 4);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + 4;
      if (5 < iVar4) {
        return 1;
      }
    }
  }
  return 0;
}


