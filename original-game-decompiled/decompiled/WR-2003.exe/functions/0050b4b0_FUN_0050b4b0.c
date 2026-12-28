
/* ==== FUN_0050b4b0 @ 0050b4b0 ==== 
 * signature: undefined FUN_0050b4b0(void)
 * body: 0050b4b0-0050b548
 */

undefined4 __fastcall FUN_0050b4b0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_8;
  
  cVar1 = FUN_004a8590(param_1 + 4);
  if (cVar1 != '\0') {
    local_8 = param_1 + 8;
    iVar2 = 0;
    iVar3 = param_1 + 0x14;
    while ((cVar1 = FUN_004a8580(local_8), cVar1 != '\0' &&
           (cVar1 = FUN_004a8580(iVar2 + 0xe + param_1), cVar1 != '\0'))) {
      iVar4 = 0;
      iVar5 = iVar3;
      do {
        cVar1 = FUN_004a8580(iVar5);
        if (cVar1 == '\0') {
          return 0;
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + 1;
      } while (iVar4 < 4);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 4;
      local_8 = local_8 + 1;
      if (5 < iVar2) {
        return 1;
      }
    }
  }
  return 0;
}


