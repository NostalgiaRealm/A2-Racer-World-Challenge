
/* ==== FUN_004a37a0 @ 004a37a0 ==== 
 * signature: undefined FUN_004a37a0(void)
 * body: 004a37a0-004a38ae
 */

void __thiscall FUN_004a37a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  
  if (*(char *)(param_1 + 0x36) != '\0') {
    iVar4 = *(int *)(param_1 + 0x1c);
    if (iVar4 == 1) {
      if ((0.3 < *(float *)(param_1 + 0x38)) &&
         (iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 0x28), iVar4 != 0)) {
        FUN_004a38b0(param_2,iVar4);
      }
      piVar5 = (int *)(*(int *)(param_1 + 0xc) + 0x20);
      if ((*(int *)(*(int *)(param_1 + 0xc) + 0x24) != 0) || (*piVar5 != 0)) {
        for (; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
          cVar3 = FUN_0060a960(*(undefined4 *)(param_1 + 0x10));
          if ((cVar3 != '\0') && (*(char *)(*piVar5 + 0x15) != '\0')) {
            FUN_004a38b0(param_2,*(undefined4 *)(*piVar5 + 0xc));
          }
        }
      }
    }
    else if (iVar4 == 2) {
      FUN_004a3990();
    }
    else if (iVar4 == 3) {
      FUN_004a3990();
    }
  }
  piVar5 = (int *)(param_1 + 0x3c);
  iVar4 = 2;
  do {
    if (*piVar5 != 0) {
      *(undefined4 *)(*piVar5 + 0x14) = *(undefined4 *)(param_1 + 0x60);
      if (piVar5[2] == **(int **)(param_1 + 0xc)) {
        FUN_0060a120();
      }
      else {
        cVar3 = FUN_0060a1b0();
        if (cVar3 != '\0') {
          *piVar5 = 0;
          piVar5[1] = 0;
          piVar5[2] = 0;
        }
      }
      iVar1 = *piVar5;
      if (iVar1 != 0) {
        iVar2 = piVar5[1];
        if (iVar2 != 0) {
          *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(iVar2 + 0x84);
          *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar2 + 0x88);
          *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar2 + 0x8c);
        }
        FUN_0060a130(param_3);
      }
    }
    piVar5 = piVar5 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


