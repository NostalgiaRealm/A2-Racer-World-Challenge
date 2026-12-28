
/* ==== FUN_004e8d70 @ 004e8d70 ==== 
 * signature: undefined FUN_004e8d70(void)
 * body: 004e8d70-004e8d8c
 */

void __fastcall FUN_004e8d70(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_00475e70();
  return;
}


