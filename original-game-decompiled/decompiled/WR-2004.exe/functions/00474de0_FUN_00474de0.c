
/* ==== FUN_00474de0 @ 00474de0 ==== 
 * signature: undefined FUN_00474de0(void)
 * body: 00474de0-00474e0f
 */

void __fastcall FUN_00474de0(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00475e60(param_1 + 0x14);
    piVar1 = *(int **)(param_1 + 0x10);
    *(undefined1 *)((int)piVar1 + 0x11) = 0;
    (**(code **)(*piVar1 + 0xc))();
    FUN_00475e70();
  }
  return;
}


