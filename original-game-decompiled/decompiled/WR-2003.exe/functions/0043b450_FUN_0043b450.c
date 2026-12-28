
/* ==== FUN_0043b450 @ 0043b450 ==== 
 * signature: undefined FUN_0043b450(void)
 * body: 0043b450-0043b50d
 */

void __thiscall FUN_0043b450(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float10 fVar8;
  int local_c;
  
  iVar4 = (int)param_2;
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  puVar7 = (undefined4 *)((int)param_2 + 0x40);
  local_c = 2;
  param_2 = (int *)(param_1 + 0x10);
  do {
    iVar5 = FUN_00441020();
    if (iVar5 == 0) {
      *puVar7 = *(undefined4 *)(*param_2 + 0x8c);
    }
    else {
      uVar6 = (**(code **)**(undefined4 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x18) + 0x9c))
                        (0,iVar5);
      *puVar7 = uVar6;
    }
    param_2 = param_2 + 5;
    puVar7 = puVar7 + 1;
    local_c = local_c + -1;
  } while (local_c != 0);
  iVar5 = *(int *)(iVar1 + 0x18);
  *(int *)(iVar4 + 0x30) = iVar1;
  *(undefined4 *)(iVar4 + 0x34) = uVar2;
  *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(param_1 + 0x2c);
  piVar3 = *(int **)(iVar5 + 0x9c);
  fVar8 = (float10)(**(code **)(*piVar3 + 8))(iVar4);
  *(float *)(iVar4 + 0x60) = (float)fVar8;
  fVar8 = (float10)(**(code **)(*piVar3 + 4))(iVar4);
  *(float *)(param_1 + 0x44) = (float)fVar8;
  return;
}


