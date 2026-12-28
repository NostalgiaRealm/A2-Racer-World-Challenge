
/* ==== FUN_004a07e0 @ 004a07e0 ==== 
 * signature: undefined FUN_004a07e0(void)
 * body: 004a07e0-004a097d
 */

void __thiscall FUN_004a07e0(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  if ((*(int *)(param_1 + 0x30) != param_3) || (*(int **)(param_1 + 0x6c) != param_2)) {
    iVar4 = *(int *)(param_1 + 0x2c);
    if (iVar4 != 0) {
      FUN_004a0740(0);
      *(int *)(param_1 + 0x2c) = iVar4;
      FUN_0049fb10(param_1);
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    if (*(int **)(param_1 + 0x6c) != param_2) {
      if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
        for (iVar4 = FUN_00554690(); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x10)) {
          cVar3 = FUN_00407a70(&DAT_00665758);
          if (cVar3 != '\0') {
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 0x14) = 0;
              goto LAB_004a0881;
            }
            break;
          }
        }
        iVar4 = FUN_00423d90(0x18);
        if (iVar4 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_004a0990(0);
        }
        FUN_0058f780(uVar5);
      }
LAB_004a0881:
      if (param_2 != (int *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      puVar6 = *(undefined4 **)(param_1 + 0x6c);
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
          (**(code **)*puVar6)(1);
        }
      }
      *(int **)(param_1 + 0x6c) = param_2;
      if (param_2 != (int *)0x0) {
        for (puVar6 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[1]) {
          if (puVar6 == &DAT_00666f00) {
            bVar2 = true;
            goto LAB_004a08c0;
          }
        }
      }
      bVar2 = false;
LAB_004a08c0:
      if (bVar2) {
        uVar7 = *(uint *)(param_1 + 8) | 8;
      }
      else {
        uVar7 = *(uint *)(param_1 + 8) & 0xfffffff7;
      }
      *(uint *)(param_1 + 8) = uVar7;
      if (*(int *)(param_1 + 0x6c) != 0) {
        for (iVar4 = FUN_00554690(); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x10)) {
          cVar3 = FUN_00407a70(&DAT_00665758);
          if (cVar3 != '\0') {
            if (iVar4 != 0) {
              *(int *)(iVar4 + 0x14) = param_1;
              goto LAB_004a0936;
            }
            break;
          }
        }
        puVar6 = (undefined4 *)FUN_00423d90(0x18);
        if (puVar6 == (undefined4 *)0x0) {
          puVar6 = (undefined4 *)0x0;
        }
        else {
          FUN_0057c060();
          puVar6[5] = param_1;
          *puVar6 = &PTR_FUN_0061832c;
        }
        FUN_0058f780(puVar6);
      }
    }
LAB_004a0936:
    *(int *)(param_1 + 0x30) = param_3;
    if ((*(int *)(param_1 + 0x28) != 0) &&
       (piVar1 = *(int **)(*(int *)(param_1 + 0x28) + 0x60), piVar1 != (int *)0x0)) {
      FUN_004a0740(piVar1);
      if ((*(int *)(param_1 + 0x6c) != 0) && (*(int *)(param_1 + 0x30) != 0)) {
        (**(code **)(*piVar1 + 0x28))(param_1);
      }
      FUN_004a0740(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x60));
    }
  }
  return;
}


