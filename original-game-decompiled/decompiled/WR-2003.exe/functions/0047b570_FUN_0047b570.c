
/* ==== FUN_0047b570 @ 0047b570 ==== 
 * signature: undefined FUN_0047b570(void)
 * body: 0047b570-0047b5a1
 */

uint FUN_0047b570(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  uint uVar2;
  
  if (param_1 < (undefined4 *)*param_2) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = (uint)((undefined4 *)*param_2 < param_1);
  }
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_1[1] = 0xffffffff;
      (**(code **)*param_1)(1);
    }
  }
  return uVar2;
}


