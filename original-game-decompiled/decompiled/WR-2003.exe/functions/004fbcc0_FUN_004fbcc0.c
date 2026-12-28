
/* ==== FUN_004fbcc0 @ 004fbcc0 ==== 
 * signature: undefined FUN_004fbcc0(void)
 * body: 004fbcc0-004fbcd5
 */

void __fastcall FUN_004fbcc0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


