
/* ==== FUN_0041bda0 @ 0041bda0 ==== 
 * signature: undefined FUN_0041bda0(void)
 * body: 0041bda0-0041bde2
 */

int FUN_0041bda0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0047bb40(8);
  if (iVar2 != 0) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    FUN_0041c400(param_1);
  }
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return iVar2;
}


