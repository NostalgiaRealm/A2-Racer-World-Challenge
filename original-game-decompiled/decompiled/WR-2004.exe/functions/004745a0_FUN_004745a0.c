
/* ==== FUN_004745a0 @ 004745a0 ==== 
 * signature: undefined FUN_004745a0(void)
 * body: 004745a0-004745d3
 */

void __fastcall FUN_004745a0(int param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if ((piVar1 != (int *)0x0) && (iVar2 = *(int *)(param_1 + 0x14), iVar2 != piVar1[10])) {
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


