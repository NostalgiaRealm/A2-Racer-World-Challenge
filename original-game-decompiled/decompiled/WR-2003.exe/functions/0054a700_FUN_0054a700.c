
/* ==== FUN_0054a700 @ 0054a700 ==== 
 * signature: undefined FUN_0054a700(void)
 * body: 0054a700-0054a754
 */

undefined4 FUN_0054a700(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  bVar1 = true;
  if (0 < param_2) {
    do {
      if (param_1 == 0) break;
      if (!bVar1) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x18);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        cVar2 = FUN_004ba6c0(0);
        if (cVar2 == '\0') {
          bVar1 = false;
          iVar4 = param_1;
        }
      }
      iVar3 = iVar3 + 1;
      param_1 = iVar4;
    } while (iVar3 < param_2);
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}


