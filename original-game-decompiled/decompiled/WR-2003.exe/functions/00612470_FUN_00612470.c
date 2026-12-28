
/* ==== FUN_00612470 @ 00612470 ==== 
 * signature: undefined FUN_00612470(void)
 * body: 00612470-006124cf
 */

void __fastcall FUN_00612470(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 9) == '\0') {
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))(piVar1,0,0);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(*(int **)(param_1 + 0x14),1);
    }
    *(undefined1 *)(param_1 + 9) = 1;
  }
  iVar2 = (**(code **)(**(int **)(param_1 + 0x20) + 0x18))(*(int **)(param_1 + 0x20),0,0,0,0);
  if (iVar2 != 0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))(*(int **)(param_1 + 0x14),0);
    *(undefined1 *)(param_1 + 9) = 0;
    if (iVar2 == 0x40003) {
      *(undefined1 *)(param_1 + 8) = 1;
    }
  }
  return;
}


