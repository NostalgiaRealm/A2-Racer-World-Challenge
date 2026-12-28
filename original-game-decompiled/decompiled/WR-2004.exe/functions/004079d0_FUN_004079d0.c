
/* ==== FUN_004079d0 @ 004079d0 ==== 
 * signature: undefined FUN_004079d0(void)
 * body: 004079d0-004079f1
 */

undefined4 __thiscall FUN_004079d0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


