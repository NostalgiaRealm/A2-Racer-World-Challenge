
/* ==== FUN_0041fde8 @ 0041fde8 ==== 
 * signature: undefined __register FUN_0041fde8(int * param_1, int param_2)
 * body: 0041fde8-0041fe38
 */

void FUN_0041fde8(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_2 + 8);
  uVar2 = FUN_00402ed8(piVar1,(int)&PTR_FUN_0041efb0);
  if ((char)uVar2 == '\0') {
    *(char *)((int)param_1 + 0x1fa) = (char)param_1[0x7e];
  }
  else {
    *(bool *)((int)param_1 + 0x1fa) = param_1 == piVar1;
  }
  (**(code **)(*param_1 + 0xbc))(param_1,*(undefined1 *)((int)param_1 + 0x1fa));
  FUN_0042a02c((int)param_1,param_2);
  return;
}


