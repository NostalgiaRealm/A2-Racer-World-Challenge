
/* ==== FUN_00470f50 @ 00470f50 ==== 
 * signature: undefined FUN_00470f50(void)
 * body: 00470f50-00471042
 */

void __thiscall FUN_00470f50(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  FUN_00470600(param_2);
  iVar5 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      iVar7 = *(int *)(param_1 + 0x24);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      uVar6 = param_2;
      FUN_004e1e10(iVar5);
      FUN_00470440(uVar6,iVar7);
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  piVar4 = *(int **)(**(int **)(param_1 + 0x28) + 0x14);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    for (puVar3 = (undefined *)(**(code **)(*piVar4 + 0x44))(); puVar3 != (undefined *)0x0;
        puVar3 = *(undefined **)(puVar3 + 4)) {
      if (puVar3 == &DAT_00664548) goto LAB_00470fd4;
    }
    piVar4 = (int *)0x0;
  }
LAB_00470fd4:
  iVar5 = 0;
  *(int **)(param_1 + 0x38) = piVar4;
  if ((short)piVar4[0x67] != 0) {
    do {
      piVar1 = *(int **)(*(int *)(piVar4[0x66] + iVar5 * 4) + 8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x50))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(piVar4 + 0x67));
  }
  (**(code **)(*piVar4 + 0x50))();
  iVar5 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x28) + iVar5 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  *(undefined2 *)(param_1 + 0x2c) = 0;
  return;
}


