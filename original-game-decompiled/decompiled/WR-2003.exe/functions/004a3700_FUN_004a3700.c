
/* ==== FUN_004a3700 @ 004a3700 ==== 
 * signature: undefined FUN_004a3700(void)
 * body: 004a3700-004a3764
 */

void __fastcall FUN_004a3700(int param_1)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined1 *)(param_1 + 0x35) = 0;
    *(undefined1 *)(param_1 + 0x36) = 0;
    piVar3 = (int *)(param_1 + 0x3c);
    iVar4 = 2;
    do {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        *(undefined1 *)(piVar2 + 1) = 0;
        (**(code **)(*piVar2 + 8))(0);
      }
      piVar3 = piVar3 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x36);
  piVar3 = (int *)(param_1 + 0x3c);
  iVar4 = 2;
  do {
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      *(undefined1 *)(piVar2 + 1) = uVar1;
      (**(code **)(*piVar2 + 8))(uVar1);
    }
    piVar3 = piVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


