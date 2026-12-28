
/* ==== FUN_00474010 @ 00474010 ==== 
 * signature: undefined FUN_00474010(void)
 * body: 00474010-00474031
 */

undefined4 __thiscall FUN_00474010(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x44))();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (iVar1 == param_2) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return 1;
}


