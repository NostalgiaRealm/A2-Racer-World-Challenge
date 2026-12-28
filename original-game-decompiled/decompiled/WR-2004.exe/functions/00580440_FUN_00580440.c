
/* ==== FUN_00580440 @ 00580440 ==== 
 * signature: undefined FUN_00580440(void)
 * body: 00580440-0058054b
 */

void __fastcall FUN_00580440(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  undefined4 uVar6;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  }
  piVar2 = DAT_00658ccc;
  iVar4 = (**(code **)(*DAT_00658ccc + 4))(param_1);
  for (puVar1 = *(undefined4 **)(piVar2[3] + iVar4 * 4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[2]) {
    cVar3 = (**(code **)(*piVar2 + 8))(param_1,*puVar1);
    if (cVar3 != '\0') {
      unaff_EBX = puVar1[1];
      break;
    }
  }
  if ((*(int *)(param_1 + 0x100) != 0) || (*(int *)(param_1 + 0xfc) != 0)) {
    FUN_00580550(*(int *)(param_1 + 0x100));
    piVar2 = DAT_00658ccc;
    uVar6 = *(undefined4 *)(param_1 + 0xfc);
    iVar4 = (**(code **)(*DAT_00658ccc + 4))(uVar6);
    for (puVar1 = *(undefined4 **)(piVar2[3] + iVar4 * 4); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      cVar3 = (**(code **)(*piVar2 + 8))(uVar6,*puVar1);
      if (cVar3 != '\0') {
        uVar6 = puVar1[1];
        break;
      }
    }
    cVar3 = FUN_005b08b0(uVar6);
    if (cVar3 == '\0') {
      FUN_005b0930(uVar6);
      FUN_00575dc0(unaff_EBX);
    }
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x24))();
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


