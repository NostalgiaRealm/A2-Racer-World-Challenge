
/* ==== FUN_0047d370 @ 0047d370 ==== 
 * signature: undefined FUN_0047d370(void)
 * body: 0047d370-0047d3ad
 */

undefined4 FUN_0047d370(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0047c9e0(param_1[2] + 6,*param_2 + 6);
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


