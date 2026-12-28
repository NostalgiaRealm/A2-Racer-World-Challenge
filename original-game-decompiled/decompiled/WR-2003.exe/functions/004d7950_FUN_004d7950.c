
/* ==== FUN_004d7950 @ 004d7950 ==== 
 * signature: undefined FUN_004d7950(void)
 * body: 004d7950-004d7a23
 */

void __fastcall FUN_004d7950(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0xa0);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(iVar1 + 0xc) + 8))(0);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0xc))(0);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x10))(0);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x14))(0);
    uVar4 = 0;
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x1c))(0);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x20))(0x3f800000);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x24))(1);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x28))(0);
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x30))(0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0xa0) + 0xc) + 8))(uVar4);
    piVar2 = *(int **)(*(int *)(param_1 + 0xa0) + 0xc);
    if (0.1 < ABS(*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x208))) {
      (**(code **)(*piVar2 + 0x30))(1);
      return;
    }
    if ((piVar2 != (int *)0x0) && (cVar3 = (**(code **)(*piVar2 + 0x34))(), cVar3 != '\0')) {
      return;
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0xa0) + 0xc) + 0x14))(0x3f800000);
  }
  return;
}


