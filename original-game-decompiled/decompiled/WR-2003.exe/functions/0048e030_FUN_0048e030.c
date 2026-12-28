
/* ==== FUN_0048e030 @ 0048e030 ==== 
 * signature: undefined FUN_0048e030(void)
 * body: 0048e030-0048e075
 */

int __thiscall FUN_0048e030(int param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


