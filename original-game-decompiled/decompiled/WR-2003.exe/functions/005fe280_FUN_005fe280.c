
/* ==== FUN_005fe280 @ 005fe280 ==== 
 * signature: undefined FUN_005fe280(void)
 * body: 005fe280-005fe307
 */

void FUN_005fe280(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != 0) {
    uVar2 = FUN_005de850(*(undefined4 *)(param_3 + 8));
    uVar2 = FUN_005de850(*(undefined4 *)(param_2 + 8),uVar2);
    iVar3 = FUN_005dc790(param_4,uVar2);
    FUN_005592e1(param_1,s__d__d__d_0066107c,iVar3 + 2);
    if (param_4 != 0) {
      iVar3 = *(int *)(param_4 + 4);
      piVar1 = (int *)(param_4 + 8);
      while (iVar3 != 0) {
        FUN_005592e1(param_1,&PTR_s_CORONA_0063ae98,*(undefined4 *)(iVar3 + 0x48));
        iVar3 = *piVar1;
        piVar1 = piVar1 + 1;
      }
    }
    FUN_005592e1(param_1,&DAT_0063bb6c);
  }
  return;
}


