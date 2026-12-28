
/* ==== FUN_0054a680 @ 0054a680 ==== 
 * signature: undefined FUN_0054a680(void)
 * body: 0054a680-0054a6fd
 */

uint FUN_0054a680(int param_1,uint param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = param_1;
  iVar3 = 0;
  bVar1 = true;
  param_1 = 0;
  if (0 < (int)param_2) {
    do {
      if (iVar4 == 0) break;
      if (!bVar1) goto LAB_0054a6e1;
      iVar5 = *(int *)(iVar4 + 0xc);
      if (iVar5 == 0) {
        iVar5 = 0;
      }
      else if ((*(uint *)(iVar5 + 0x1c) >> 1 & 1) == 0) {
        bVar1 = false;
        iVar5 = iVar4;
      }
      else {
        cVar2 = FUN_004ba6c0(0);
        if (cVar2 == '\0') {
          bVar1 = false;
          iVar5 = iVar4;
        }
        else {
          param_1 = param_1 + 1;
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar5;
    } while (iVar3 < (int)param_2);
    if (!bVar1) {
LAB_0054a6e1:
      return param_2 & 0xffffff00;
    }
    param_2 = 0;
    if (param_1 != 0) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return param_2 & 0xffffff00;
}


