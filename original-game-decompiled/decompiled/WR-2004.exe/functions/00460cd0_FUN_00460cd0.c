
/* ==== FUN_00460cd0 @ 00460cd0 ==== 
 * signature: undefined FUN_00460cd0(void)
 * body: 00460cd0-00460d0b
 */

void __fastcall FUN_00460cd0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  if (((*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x1c)) &&
      (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0)) &&
     (iVar2 = *(int *)(param_1 + 0x14), iVar2 != piVar1[10])) {
    (**(code **)(*piVar1 + 0x10))();
    cVar3 = (**(code **)(*piVar1 + 0x14))(iVar2);
    if (cVar3 != '\0') {
      piVar1[9] = piVar1[10];
      piVar1[10] = iVar2;
    }
    *(undefined1 *)((int)piVar1 + 0x11) = 1;
  }
  return;
}


