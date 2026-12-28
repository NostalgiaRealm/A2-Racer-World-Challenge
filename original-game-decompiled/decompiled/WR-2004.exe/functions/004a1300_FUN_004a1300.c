
/* ==== FUN_004a1300 @ 004a1300 ==== 
 * signature: undefined FUN_004a1300(void)
 * body: 004a1300-004a1411
 */

void __thiscall FUN_004a1300(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  
  if (*(char *)(param_1 + 0x36) != '\0') {
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar5 == 1) {
      if ((0.3 < *(float *)(param_1 + 0x38)) &&
         (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0x28), iVar5 != 0)) {
        FUN_004a1420(param_2,iVar5);
      }
      piVar6 = (int *)(*(int *)(param_1 + 0xc) + 0x20);
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x24) != 0) goto LAB_004a1366;
      piVar1 = (int *)*piVar6;
      while (piVar1 != (int *)0x0) {
LAB_004a1366:
        cVar4 = FUN_005fe610(*(undefined4 *)(param_1 + 0x10));
        if ((cVar4 != '\0') && (*(char *)(*piVar6 + 0x15) != '\0')) {
          FUN_004a1420(param_2,*(undefined4 *)(*piVar6 + 0xc));
        }
        piVar6 = (int *)piVar6[1];
        piVar1 = piVar6;
      }
    }
    else if (iVar5 == 2) {
      FUN_004a1510();
    }
    else if (iVar5 == 3) {
      FUN_004a1510();
    }
  }
  piVar6 = (int *)(param_1 + 0x3c);
  iVar5 = 2;
  do {
    if (*piVar6 != 0) {
      *(undefined4 *)(*piVar6 + 0x14) = *(undefined4 *)(param_1 + 0x60);
      if (piVar6[2] == **(int **)(param_1 + 0xc)) {
        FUN_005fdde0();
      }
      else {
        cVar4 = FUN_005fde70();
        if (cVar4 != '\0') {
          *piVar6 = 0;
          piVar6[1] = 0;
          piVar6[2] = 0;
          goto LAB_004a13f0;
        }
      }
      iVar2 = *piVar6;
      if (iVar2 != 0) {
        iVar3 = piVar6[1];
        if (iVar3 != 0) {
          *(undefined4 *)(iVar2 + 0x20) = *(undefined4 *)(iVar3 + 0x84);
          *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(iVar3 + 0x88);
          *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(iVar3 + 0x8c);
        }
        FUN_005fddf0(param_3);
      }
    }
LAB_004a13f0:
    piVar6 = piVar6 + 3;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  } while( true );
}


