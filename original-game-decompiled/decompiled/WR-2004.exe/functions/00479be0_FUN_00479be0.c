
/* ==== FUN_00479be0 @ 00479be0 ==== 
 * signature: undefined FUN_00479be0(void)
 * body: 00479be0-00479c37
 */

void __fastcall FUN_00479be0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060b8e8;
  if (param_1[1] != 0) {
    *(undefined4 *)(param_1[1] + 8) = 0;
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    param_1[1] = 0;
  }
  puVar2 = (undefined4 *)param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  return;
}


