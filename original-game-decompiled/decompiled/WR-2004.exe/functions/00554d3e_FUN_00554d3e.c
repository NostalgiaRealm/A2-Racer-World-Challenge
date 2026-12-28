
/* ==== FUN_00554d3e @ 00554d3e ==== 
 * signature: undefined FUN_00554d3e(void)
 * body: 00554d3e-00554d60
 */

undefined4 FUN_00554d3e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_00554cb4) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


