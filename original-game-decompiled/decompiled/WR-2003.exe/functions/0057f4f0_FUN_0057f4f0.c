
/* ==== FUN_0057f4f0 @ 0057f4f0 ==== 
 * signature: undefined FUN_0057f4f0(void)
 * body: 0057f4f0-0057f5bd
 */

void __fastcall FUN_0057f4f0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int unaff_ESI;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
  }
  piVar1 = DAT_0066737c;
  if (*(int *)(param_1 + 0xf0) != 0) {
    iVar5 = (**(code **)(*DAT_0066737c + 4))(param_1);
    puVar2 = *(undefined4 **)(piVar1[3] + iVar5 * 4);
    while ((puVar2 != (undefined4 *)0x0 &&
           (cVar4 = (**(code **)(*piVar1 + 8))(param_1,*puVar2), cVar4 == '\0'))) {
      puVar2 = (undefined4 *)puVar2[2];
    }
    piVar1 = DAT_0066737c;
    uVar3 = *(undefined4 *)(param_1 + 0xf0);
    iVar5 = (**(code **)(*DAT_0066737c + 4))(uVar3);
    for (puVar2 = *(undefined4 **)(piVar1[3] + iVar5 * 4); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[2]) {
      cVar4 = (**(code **)(*piVar1 + 8))(uVar3,*puVar2);
      if (cVar4 != '\0') {
        iVar5 = puVar2[1];
        goto LAB_0057f589;
      }
    }
    iVar5 = (**(code **)(**(int **)(param_1 + 0xf0) + 8))();
LAB_0057f589:
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(unaff_ESI + 0xf0);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(unaff_ESI + 0xf0) = iVar5;
  }
  return;
}


