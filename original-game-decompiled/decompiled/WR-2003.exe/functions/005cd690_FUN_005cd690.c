
/* ==== FUN_005cd690 @ 005cd690 ==== 
 * signature: undefined FUN_005cd690(void)
 * body: 005cd690-005cd737
 */

void __fastcall FUN_005cd690(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1[0x128] != 1) {
    param_1[0x128] = 1;
    (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,1,1);
    (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,1,4,1);
    if (param_1[0x134] != 1) {
      param_1[0x134] = 1;
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,2,1,1);
    }
    if (param_1[0x137] != 1) {
      param_1[0x137] = 1;
      (**(code **)(*(int *)*param_1 + 0x94))((int *)*param_1,2,4,1);
    }
    (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,1,0);
    puVar2 = (undefined4 *)param_1[0x12e];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    param_1[0x12e] = 0;
  }
  return;
}


