
/* ==== FUN_00580550 @ 00580550 ==== 
 * signature: undefined FUN_00580550(void)
 * body: 00580550-00580649
 */

void __thiscall FUN_00580550(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  int iVar6;
  
  if (param_2 != (int *)0x0) {
    FUN_00580550(param_2[1]);
    piVar1 = DAT_00658ccc;
    iVar6 = *param_2;
    iVar4 = (**(code **)(*DAT_00658ccc + 4))(iVar6);
    for (puVar2 = *(undefined4 **)(piVar1[3] + iVar4 * 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[2]) {
      cVar3 = (**(code **)(*piVar1 + 8))(iVar6,*puVar2);
      param_1 = unaff_EBX;
      if (cVar3 != '\0') {
        iVar6 = puVar2[1];
        break;
      }
    }
    piVar1 = (int *)(param_1 + 0xfc);
    for (piVar5 = piVar1; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
      if (*piVar5 == iVar6) {
        return;
      }
    }
    if (iVar6 != 0) {
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_004799e0(8);
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar4;
          piVar5[1] = 0;
        }
        piVar5[1] = *(int *)(param_1 + 0x100);
        *(int **)(param_1 + 0x100) = piVar5;
      }
      *piVar1 = iVar6;
    }
    piVar1 = (int *)(iVar6 + 0xf4);
    for (piVar5 = piVar1; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
      if (*piVar5 == param_1) {
        return;
      }
    }
    if (param_1 != 0) {
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_004799e0(8);
        if (piVar5 != (int *)0x0) {
          *piVar5 = iVar4;
          piVar5[1] = 0;
        }
        piVar5[1] = *(int *)(iVar6 + 0xf8);
        *(int **)(iVar6 + 0xf8) = piVar5;
      }
      *piVar1 = param_1;
    }
    FUN_0057fa30(iVar6);
  }
  return;
}


