
/* ==== FUN_00428c90 @ 00428c90 ==== 
 * signature: undefined FUN_00428c90(void)
 * body: 00428c90-00428cec
 */

void __fastcall FUN_00428c90(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[0x1d];
    (**(code **)(iVar2 + 0x10))(1);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    piVar1 = (int *)piVar1[0x1d];
    (**(code **)(iVar2 + 0x10))(1);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 != param_1 + 0x14) {
    if (iVar2 != 0) {
      thunk_FUN_00479b20(iVar2);
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
  }
  *(undefined2 *)(param_1 + 0xe) = 0;
  return;
}


