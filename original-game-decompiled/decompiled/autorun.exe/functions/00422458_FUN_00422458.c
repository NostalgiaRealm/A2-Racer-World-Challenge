
/* ==== FUN_00422458 @ 00422458 ==== 
 * signature: undefined __register FUN_00422458(int param_1, int * param_2)
 * body: 00422458-004224b9
 */

void FUN_00422458(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  byte bVar5;
  
  bVar5 = 0;
  FUN_004222dc(param_1,param_2);
  uVar1 = FUN_00402ed8(param_2,(int)&PTR_FUN_004202a4);
  if ((char)uVar1 != '\0') {
    *(char *)(param_1 + 0x54) = (char)param_2[0x15];
    *(int *)(param_1 + 0x58) = param_2[0x16];
    *(char *)(param_1 + 0x6c) = (char)param_2[0x1b];
    piVar3 = param_2 + 0x11;
    piVar4 = (int *)(param_1 + 0x44);
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
    }
    piVar3 = param_2 + 0x17;
    piVar4 = (int *)(param_1 + 0x5c);
    for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar4 = *piVar3;
      piVar3 = piVar3 + (uint)bVar5 * -2 + 1;
      piVar4 = piVar4 + (uint)bVar5 * -2 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x40) + 8))(*(int **)(param_1 + 0x40),param_2[0x10]);
  }
  return;
}


