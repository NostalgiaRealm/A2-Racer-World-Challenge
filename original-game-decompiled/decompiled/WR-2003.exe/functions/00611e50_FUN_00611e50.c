
/* ==== FUN_00611e50 @ 00611e50 ==== 
 * signature: undefined FUN_00611e50(void)
 * body: 00611e50-00611e91
 */

undefined4 * __thiscall FUN_00611e50(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_00620654;
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_0061e350;
  FUN_0058ef10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


