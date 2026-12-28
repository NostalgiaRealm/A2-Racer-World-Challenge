
/* ==== FUN_00429610 @ 00429610 ==== 
 * signature: undefined FUN_00429610(void)
 * body: 00429610-00429672
 */

void __fastcall FUN_00429610(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 8);
  while (piVar3 = piVar1, piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[0x1d];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(1);
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  while (piVar3 = piVar1, piVar3 != (int *)0x0) {
    piVar1 = (int *)piVar3[0x1d];
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x10))(1);
    }
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != param_1 + 0x14) {
    if (iVar2 != 0) {
      FUN_00423dd0(iVar2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}


