
/* ==== FUN_005e6fd0 @ 005e6fd0 ==== 
 * signature: undefined FUN_005e6fd0(void)
 * body: 005e6fd0-005e6ff7
 */

void FUN_005e6fd0(uint param_1,uint *param_2)

{
  uint uVar1;
  
  FUN_0061331f(param_1,param_2);
  uVar1 = *param_2;
  if ((param_1 < uVar1) && (*(char *)(uVar1 - 1) == ' ')) {
    *param_2 = uVar1 - 1;
  }
  return;
}


