
/* ==== FUN_004c3880 @ 004c3880 ==== 
 * signature: undefined FUN_004c3880(void)
 * body: 004c3880-004c38cd
 */

void FUN_004c3880(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


