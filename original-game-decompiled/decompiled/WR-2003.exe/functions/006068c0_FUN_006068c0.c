
/* ==== FUN_006068c0 @ 006068c0 ==== 
 * signature: undefined FUN_006068c0(void)
 * body: 006068c0-0060690e
 */

void __fastcall FUN_006068c0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00620494;
  FUN_0056a820(param_1[2]);
  FUN_0056a820(param_1[7]);
  puVar2 = (undefined4 *)param_1[0xc];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0xb];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


