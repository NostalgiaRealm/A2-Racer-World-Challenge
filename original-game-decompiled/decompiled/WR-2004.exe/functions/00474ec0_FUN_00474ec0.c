
/* ==== FUN_00474ec0 @ 00474ec0 ==== 
 * signature: undefined FUN_00474ec0(void)
 * body: 00474ec0-00474ef7
 */

void __fastcall FUN_00474ec0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x14);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    piVar2 = *(int **)(param_1 + 0x10);
    *(undefined1 *)((int)piVar2 + 0x11) = 0;
    (**(code **)(*piVar2 + 0xc))();
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = puVar1 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        puVar1[1] = 0xffffffff;
        (**(code **)*puVar1)(1);
      }
    }
  }
  return;
}


