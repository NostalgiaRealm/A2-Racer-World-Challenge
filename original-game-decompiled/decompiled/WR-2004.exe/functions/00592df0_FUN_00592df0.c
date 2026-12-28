
/* ==== FUN_00592df0 @ 00592df0 ==== 
 * signature: undefined FUN_00592df0(void)
 * body: 00592df0-00592e0d
 */

void __fastcall FUN_00592df0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


