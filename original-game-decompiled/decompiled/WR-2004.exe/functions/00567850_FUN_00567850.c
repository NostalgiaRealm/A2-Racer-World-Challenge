
/* ==== FUN_00567850 @ 00567850 ==== 
 * signature: undefined FUN_00567850(void)
 * body: 00567850-00567975
 */

void FUN_00567850(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int unaff_retaddr;
  undefined4 uVar7;
  
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    FUN_00567850(param_1,param_2[1]);
    piVar1 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      iVar5 = piVar1[1];
      piVar1[1] = iVar5 + 1;
      piVar1[1] = iVar5;
      if (iVar5 == 0) {
        (**(code **)*piVar1)(1);
      }
    }
    piVar3 = DAT_00658ccc;
    iVar5 = (**(code **)(*DAT_00658ccc + 4))(piVar1);
    for (puVar2 = *(undefined4 **)(piVar3[3] + iVar5 * 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[2]) {
      cVar4 = (**(code **)(*piVar3 + 8))(piVar1,*puVar2);
      if (cVar4 != '\0') {
        param_1 = puVar2[1];
        goto LAB_005678c3;
      }
    }
    param_1 = (**(code **)(*piVar1 + 8))();
LAB_005678c3:
    piVar1 = (int *)(unaff_retaddr + 0xbc);
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      iVar5 = *piVar1;
      if (iVar5 == 0) {
        FUN_0041b190(&param_1);
      }
      else {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
        iVar6 = FUN_004799e0(8);
        if (iVar6 != 0) {
          uVar7 = extraout_ECX;
          FUN_004bf620(&stack0x00000000);
          FUN_0048be40(uVar7);
        }
        if (iVar5 != 0) {
          FUN_00401960();
        }
        *(undefined4 *)(iVar6 + 4) = *(undefined4 *)(unaff_retaddr + 0xc0);
        *(int *)(unaff_retaddr + 0xc0) = iVar6;
        if (param_1 != 0) {
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        if (*piVar1 != 0) {
          FUN_00401960();
        }
        *piVar1 = param_1;
      }
      if (param_1 != 0) {
        FUN_00401960();
      }
    }
  }
  return;
}


