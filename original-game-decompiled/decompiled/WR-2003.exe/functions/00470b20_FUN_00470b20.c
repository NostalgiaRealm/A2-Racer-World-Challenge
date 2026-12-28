
/* ==== FUN_00470b20 @ 00470b20 ==== 
 * signature: undefined FUN_00470b20(void)
 * body: 00470b20-00470be2
 */

void __thiscall FUN_00470b20(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x40) < (int)(uint)*(ushort *)(param_1 + 0x2c)) {
    iVar4 = *(int *)(param_1 + 0x24);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    FUN_004e1e10(*(undefined4 *)(param_1 + 0x40));
    FUN_00470440(param_2,iVar4);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    return;
  }
  piVar3 = *(int **)(**(int **)(param_1 + 0x28) + 0x14);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    for (puVar2 = (undefined *)(**(code **)(*piVar3 + 0x44))(); puVar2 != (undefined *)0x0;
        puVar2 = *(undefined **)(puVar2 + 4)) {
      if (puVar2 == &DAT_00664548) goto LAB_00470ba1;
    }
    piVar3 = (int *)0x0;
  }
LAB_00470ba1:
  iVar4 = 0;
  *(int **)(param_1 + 0x38) = piVar3;
  if ((short)piVar3[0x67] != 0) {
    do {
      piVar1 = *(int **)(*(int *)(piVar3[0x66] + iVar4 * 4) + 8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(piVar3 + 0x67));
  }
  (**(code **)(*piVar3 + 0x50))();
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


