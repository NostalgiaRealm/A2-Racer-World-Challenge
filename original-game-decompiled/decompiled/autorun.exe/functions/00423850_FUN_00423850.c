
/* ==== FUN_00423850 @ 00423850 ==== 
 * signature: undefined __register FUN_00423850(int * param_1, int * param_2)
 * body: 00423850-00423898
 */

void FUN_00423850(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  
  uVar2 = FUN_00402ed8(param_2,(int)&PTR_FUN_00420594);
  if ((char)uVar2 != '\0') {
    param_2[2] = param_1[2];
    param_2[3] = param_1[3];
    param_2[4] = param_1[4];
    iVar1 = param_1[2];
    param_2[2] = iVar1;
    FUN_00402f3c(param_2,iVar1,extraout_ECX);
    return;
  }
  FUN_0040f820(param_1,param_2);
  return;
}


