
/* ==== FUN_004639c0 @ 004639c0 ==== 
 * signature: undefined FUN_004639c0(void)
 * body: 004639c0-00463a05
 */

void __fastcall FUN_004639c0(int param_1)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  
  if ((*(char *)(param_1 + 0x18) != *(char *)(param_1 + 0x19)) &&
     (piVar2 = *(int **)(param_1 + 0x10), piVar2 != (int *)0x0)) {
    cVar1 = *(char *)(param_1 + 0x14);
    if (cVar1 != *(char *)((int)piVar2 + 0x23)) {
      (**(code **)(*piVar2 + 0x10))();
      cVar3 = (**(code **)(*piVar2 + 0x14))(cVar1);
      if (cVar3 != '\0') {
        *(undefined1 *)((int)piVar2 + 0x22) = *(undefined1 *)((int)piVar2 + 0x23);
        *(char *)((int)piVar2 + 0x23) = cVar1;
      }
      *(undefined1 *)((int)piVar2 + 0x11) = 1;
    }
  }
  return;
}


