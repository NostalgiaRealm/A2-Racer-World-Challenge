
/* ==== FUN_00435f6c @ 00435f6c ==== 
 * signature: undefined4 __register FUN_00435f6c(int * param_1, int param_2, char param_3)
 * body: 00435f6c-00435fd8
 */

undefined4 FUN_00435f6c(int *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (((param_3 == '\0') &&
      (uVar1 = FUN_00402ed8(param_1,(int)&PTR_FUN_0043207c), (char)uVar1 != '\0')) &&
     (iVar2 = (**(code **)(*param_1 + 0x34))(), param_2 == iVar2)) {
    uVar3 = FUN_004371d4((int)param_1);
  }
  else {
    for (iVar2 = FUN_00435f3c((int)param_1); (iVar2 != 0 && (*(int *)(iVar2 + 0x48) == 0));
        iVar2 = *(int *)(iVar2 + 0x58)) {
    }
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(iVar2 + 0x48);
    }
  }
  return uVar3;
}


