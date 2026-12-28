
/* ==== FUN_0060d690 @ 0060d690 ==== 
 * signature: undefined FUN_0060d690(void)
 * body: 0060d690-0060d74a
 */

undefined4 * __thiscall
FUN_0060d690(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  param_1[1] = param_3;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  puVar5 = param_1 + 10;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)((int)param_1 + 0x52) = 0;
  param_1[0x95] = param_4;
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  FUN_0060e6a0(param_2);
  puVar5 = param_1 + 0x15;
  iVar4 = 0x20;
  do {
    iVar2 = FUN_00423d90(0x284);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_006076a0();
    }
    *puVar5 = uVar3;
    puVar5 = puVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar6 = param_1 + 10;
  iVar4 = 8;
  do {
    puVar5 = (undefined4 *)*piVar6;
    if (puVar5 != (undefined4 *)0x0) {
      piVar1 = puVar5 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
        (**(code **)*puVar5)(1);
      }
    }
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return param_1;
}


