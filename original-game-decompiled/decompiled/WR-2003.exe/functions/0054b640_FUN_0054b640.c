
/* ==== FUN_0054b640 @ 0054b640 ==== 
 * signature: undefined FUN_0054b640(void)
 * body: 0054b640-0054b65b
 */

undefined4 FUN_0054b640(undefined4 *param_1)

{
  int iVar1;
  
  if ((param_1 != (undefined4 *)0x0) &&
     (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*param_1)(1);
  }
  return 0;
}


