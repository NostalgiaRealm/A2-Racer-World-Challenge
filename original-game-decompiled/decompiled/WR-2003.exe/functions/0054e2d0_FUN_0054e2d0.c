
/* ==== FUN_0054e2d0 @ 0054e2d0 ==== 
 * signature: undefined FUN_0054e2d0(void)
 * body: 0054e2d0-0054e303
 */

bool FUN_0054e2d0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0;
  do {
    iVar1 = FUN_0054e280(param_1,iVar2);
    if (iVar1 != 0) {
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  if (iVar3 == 0) {
    return false;
  }
  return iVar3 == 3;
}


