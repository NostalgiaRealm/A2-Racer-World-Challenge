
/* ==== FUN_0046c0d0 @ 0046c0d0 ==== 
 * signature: undefined FUN_0046c0d0(void)
 * body: 0046c0d0-0046c212
 */

undefined4 * __thiscall FUN_0046c0d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_006170c8;
  puVar2 = (undefined4 *)param_1[0xc0];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0xc0] = 0;
  FUN_00401050(param_1 + 0xfa,4,3,FUN_0041b690);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_00401050(param_1 + 0xee,4,3,FUN_0041b690);
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_00460720();
  FUN_004fc460(1);
  FUN_004fc460(1);
  FUN_004780a0();
  FUN_0046f470();
  puVar2 = (undefined4 *)param_1[0xc0];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_00468e00();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


