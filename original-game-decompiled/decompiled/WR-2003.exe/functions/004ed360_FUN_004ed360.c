
/* ==== FUN_004ed360 @ 004ed360 ==== 
 * signature: undefined FUN_004ed360(void)
 * body: 004ed360-004ed381
 */

void __fastcall FUN_004ed360(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004780a0();
  return;
}


