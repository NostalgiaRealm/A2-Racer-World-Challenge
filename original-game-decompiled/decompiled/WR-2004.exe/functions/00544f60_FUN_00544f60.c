
/* ==== FUN_00544f60 @ 00544f60 ==== 
 * signature: undefined FUN_00544f60(void)
 * body: 00544f60-00544fe9
 */

uint FUN_00544f60(int param_1,int param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 local_4;
  
  iVar3 = param_1;
  bVar1 = true;
  param_1 = 0;
  local_4 = 0;
  if (0 < param_2) {
    do {
      if (iVar3 == 0) break;
      if (!bVar1) goto LAB_00544fcd;
      iVar4 = *(int *)(iVar3 + 0xc);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else if ((*(uint *)(iVar4 + 0x1c) >> 1 & 1) == 0) {
        bVar1 = false;
        iVar4 = iVar3;
      }
      else {
        cVar2 = FUN_004b71e0(0);
        if (cVar2 == '\0') {
          bVar1 = false;
          iVar4 = iVar3;
        }
        else {
          param_1 = param_1 + 1;
        }
      }
      local_4 = local_4 + 1;
      iVar3 = iVar4;
    } while ((int)local_4 < param_2);
    if (!bVar1) {
LAB_00544fcd:
      return local_4 & 0xffffff00;
    }
    if (param_1 != 0) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return 0;
}


