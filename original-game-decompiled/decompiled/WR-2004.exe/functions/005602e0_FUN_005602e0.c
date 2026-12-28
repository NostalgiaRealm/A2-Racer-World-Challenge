
/* ==== FUN_005602e0 @ 005602e0 ==== 
 * signature: undefined FUN_005602e0(void)
 * body: 005602e0-00560319
 */

uint __fastcall FUN_005602e0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  uVar1 = FUN_0056026e();
  if ((uVar1 == 0) && (param_1 = (int *)*param_1, param_1 != (int *)0x0)) {
    do {
      uVar1 = (**(code **)*param_1)();
      if (uVar1 != 0) {
        piVar2 = param_1;
      }
      param_1 = (int *)param_1[1];
    } while (param_1 != (int *)0x0);
    if (piVar2 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar2 + 4))();
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}


