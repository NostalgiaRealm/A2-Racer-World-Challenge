
/* ==== FUN_005a48c0 @ 005a48c0 ==== 
 * signature: undefined FUN_005a48c0(void)
 * body: 005a48c0-005a49aa
 */

void __thiscall FUN_005a48c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  FUN_005ba970(param_1,param_2);
  *(undefined2 *)(param_2 + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  piVar2 = DAT_0066737c;
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 != 0) {
    iVar5 = (**(code **)(*DAT_0066737c + 4))(iVar6);
    for (puVar1 = *(undefined4 **)(piVar2[3] + iVar5 * 4); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      cVar4 = (**(code **)(*piVar2 + 8))(iVar6,*puVar1);
      if (cVar4 != '\0') {
        piVar2 = (int *)puVar1[1];
        piVar3 = *(int **)(param_1 + 0x30);
        iVar6 = (**(code **)(*piVar2 + 4))();
        iVar5 = (**(code **)(*piVar3 + 4))();
        if (iVar5 == iVar6) {
          *(int **)(param_2 + 0x30) = piVar2;
          goto LAB_005a494d;
        }
        break;
      }
    }
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
LAB_005a494d:
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)(param_1 + 0x34) + 8))();
    if (iVar6 != 0) {
      *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
    }
    puVar1 = *(undefined4 **)(param_2 + 0x34);
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = puVar1 + 1;
      *piVar2 = *piVar2 + -1;
      if ((*piVar2 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *(int *)(param_2 + 0x34) = iVar6;
  }
  return;
}


