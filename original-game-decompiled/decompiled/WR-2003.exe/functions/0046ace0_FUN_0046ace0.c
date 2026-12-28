
/* ==== FUN_0046ace0 @ 0046ace0 ==== 
 * signature: undefined FUN_0046ace0(void)
 * body: 0046ace0-0046ae2b
 */

undefined4 * __thiscall FUN_0046ace0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00616de0;
  puVar2 = (undefined4 *)param_1[0x7e];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  param_1[0x72] = &PTR_FUN_00614338;
  iVar3 = 3;
  do {
    FUN_004780a0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  param_1[0x66] = &PTR_FUN_00614338;
  *param_1 = &PTR_FUN_00616000;
  FUN_00463fd0();
  FUN_00469d20();
  FUN_00461a80();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00463fd0();
  FUN_004fbdc0(1);
  FUN_004aeff0();
  FUN_00476500(1);
  *param_1 = &PTR_FUN_00616108;
  FUN_004af240();
  FUN_0049fe10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


