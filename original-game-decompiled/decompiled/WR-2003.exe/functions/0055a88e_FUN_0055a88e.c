
/* ==== FUN_0055a88e @ 0055a88e ==== 
 * signature: undefined FUN_0055a88e(void)
 * body: 0055a88e-0055a8b0
 */

undefined4 FUN_0055a88e(void)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(code **)((int)ExceptionList + 4) == FUN_0055a804) &&
     (*(int *)((int)ExceptionList + 8) == *(int *)(*(int *)((int)ExceptionList + 0xc) + 0xc))) {
    uVar1 = 1;
  }
  return uVar1;
}


