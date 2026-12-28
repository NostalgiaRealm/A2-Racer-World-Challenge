
/* ==== FUN_0046d060 @ 0046d060 ==== 
 * signature: undefined FUN_0046d060(void)
 * body: 0046d060-0046d08c
 */

void __fastcall FUN_0046d060(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060a134;
  puVar2 = (undefined4 *)param_1[0x22];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0049d750();
  return;
}


