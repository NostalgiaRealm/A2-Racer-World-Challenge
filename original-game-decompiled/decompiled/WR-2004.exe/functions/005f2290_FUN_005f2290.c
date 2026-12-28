
/* ==== FUN_005f2290 @ 005f2290 ==== 
 * signature: undefined FUN_005f2290(void)
 * body: 005f2290-005f231b
 */

void FUN_005f2290(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != 0) {
    uVar1 = FUN_005d2ec0(*(undefined4 *)(param_3 + 8));
    uVar1 = FUN_005d2ec0(*(undefined4 *)(param_2 + 8),uVar1);
    iVar2 = FUN_005d0e40(param_4,uVar1);
    FUN_00553791(param_1,s__d__d__d_00652b50,iVar2 + 2);
    if (param_4 != 0) {
      piVar3 = (int *)(param_4 + 4);
      iVar2 = *(int *)(param_4 + 4);
      while (iVar2 != 0) {
        piVar3 = piVar3 + 1;
        FUN_00553791(param_1,&PTR_DAT_0062cdcc,*(undefined4 *)(iVar2 + 0x48));
        iVar2 = *piVar3;
      }
    }
    FUN_00553791(param_1,&DAT_0062da7c);
  }
  return;
}


