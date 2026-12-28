
/* ==== FUN_005e7010 @ 005e7010 ==== 
 * signature: undefined FUN_005e7010(void)
 * body: 005e7010-005e702a
 */

undefined1 FUN_005e7010(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 3;
  do {
    if (iVar3 == 0) {
      return 1;
    }
    iVar3 = iVar3 + -1;
    iVar2 = *param_2;
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (iVar1 == iVar2);
  return 0;
}


