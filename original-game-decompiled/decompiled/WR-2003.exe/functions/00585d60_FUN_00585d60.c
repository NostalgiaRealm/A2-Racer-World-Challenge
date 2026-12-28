
/* ==== FUN_00585d60 @ 00585d60 ==== 
 * signature: undefined FUN_00585d60(void)
 * body: 00585d60-00585dc0
 */

bool FUN_00585d60(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) == 2) {
    FUN_0056c950(param_1,*(undefined4 *)(param_3 + 0xc));
  }
  else {
    *(undefined4 *)(param_2 + 4) = 2;
  }
  iVar1 = FUN_005765a0();
  return iVar1 == 1;
}


