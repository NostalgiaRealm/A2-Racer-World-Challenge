
/* ==== FUN_00544ff0 @ 00544ff0 ==== 
 * signature: undefined FUN_00544ff0(void)
 * body: 00544ff0-0054504f
 */

undefined4 FUN_00544ff0(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1;
  bVar1 = true;
  param_1 = 0;
  if (0 < param_2) {
    do {
      if (iVar3 == 0) break;
      if (!bVar1) {
        return 0;
      }
      iVar4 = *(int *)(iVar3 + 0x18);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        cVar2 = FUN_004b71e0(0);
        if (cVar2 == '\0') {
          bVar1 = false;
          iVar4 = iVar3;
        }
      }
      param_1 = param_1 + 1;
      iVar3 = iVar4;
    } while (param_1 < param_2);
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}


