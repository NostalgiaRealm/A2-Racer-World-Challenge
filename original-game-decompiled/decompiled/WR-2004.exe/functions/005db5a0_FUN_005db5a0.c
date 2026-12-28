
/* ==== FUN_005db5a0 @ 005db5a0 ==== 
 * signature: undefined FUN_005db5a0(void)
 * body: 005db5a0-005db5c7
 */

void FUN_005db5a0(uint param_1,uint *param_2)

{
  uint uVar1;
  
  FUN_00606bd1(param_1,param_2);
  uVar1 = *param_2;
  if ((param_1 < uVar1) && (*(char *)(uVar1 - 1) == ' ')) {
    *param_2 = uVar1 - 1;
  }
  return;
}


