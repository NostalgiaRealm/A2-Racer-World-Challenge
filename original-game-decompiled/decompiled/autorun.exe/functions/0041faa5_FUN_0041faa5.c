
/* ==== FUN_0041faa5 @ 0041faa5 ==== 
 * signature: undefined __register FUN_0041faa5(int * param_1, int * param_2, char param_3)
 * body: 0041faa5-0041faef
 */

void FUN_0041faa5(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_0042b5b8(param_1,param_2,param_3);
  uVar2 = FUN_00402ed8(param_2,(int)&PTR_FUN_0042f4d8);
  if ((char)uVar2 != '\0') {
    if ((param_3 != '\0') && (cVar1 = (**(code **)(*param_1 + 0xb4))(), cVar1 != '\0')) {
      return;
    }
    (**(code **)(*param_1 + 0xb8))(param_1,(char)param_2[0x16]);
  }
  return;
}


