
/* ==== FUN_00564390 @ 00564390 ==== 
 * signature: undefined FUN_00564390(void)
 * body: 00564390-005643fe
 */

int __thiscall FUN_00564390(int *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = param_2;
  uVar3 = 1;
  iVar5 = 0;
  iVar4 = 0;
  if (param_3 < 2) {
    *param_2 = 0;
    return 0;
  }
  do {
    iVar2 = (**(code **)(*param_1 + 8))(&param_2,1);
    iVar5 = iVar5 + iVar2;
    if ((iVar2 != 1) || ((char)param_2 == '\n')) break;
    if ((char)param_2 != '\r') {
      puVar1[uVar3 - 1] = (char)param_2;
      iVar4 = iVar4 + 1;
      uVar3 = uVar3 + 1;
    }
  } while (uVar3 < param_3);
  puVar1[iVar4] = 0;
  return iVar5;
}


