
/* ==== FUN_00586190 @ 00586190 ==== 
 * signature: undefined FUN_00586190(void)
 * body: 00586190-00586288
 */

void __fastcall FUN_00586190(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 unaff_EBP;
  uint uVar7;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  }
  piVar1 = DAT_0066737c;
  iVar5 = (**(code **)(*DAT_0066737c + 4))(param_1);
  for (puVar2 = *(undefined4 **)(piVar1[3] + iVar5 * 4); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[2]) {
    cVar4 = (**(code **)(*piVar1 + 8))(param_1,*puVar2);
    if (cVar4 != '\0') {
      unaff_EBP = puVar2[1];
      break;
    }
  }
  piVar1 = (int *)(param_1 + 0xfc);
  if (((*(int *)(param_1 + 0x100) != 0) || (*piVar1 != 0)) && (piVar1 != (int *)0x0)) {
    FUN_00586290(*(int *)(param_1 + 0x100));
    piVar3 = DAT_0066737c;
    iVar5 = *piVar1;
    iVar6 = (**(code **)(*DAT_0066737c + 4))(iVar5);
    for (puVar2 = *(undefined4 **)(piVar3[3] + iVar6 * 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[2]) {
      cVar4 = (**(code **)(*piVar3 + 8))(iVar5,*puVar2);
      if (cVar4 != '\0') {
        iVar5 = puVar2[1];
        break;
      }
    }
    cVar4 = FUN_005badd0(iVar5);
    if (cVar4 == '\0') {
      FUN_005bae10(iVar5);
      FUN_0057b540(unaff_EBP);
    }
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xe8) + uVar7 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x24))();
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


