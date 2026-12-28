
/* ==== FUN_0049a1e0 @ 0049a1e0 ==== 
 * signature: undefined FUN_0049a1e0(void)
 * body: 0049a1e0-0049a1f8
 */

void __fastcall FUN_0049a1e0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


