
/* ==== FUN_0049bd40 @ 0049bd40 ==== 
 * signature: undefined FUN_0049bd40(void)
 * body: 0049bd40-0049bd80
 */

undefined4 *
FUN_0049bd40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00431f10(param_3,param_4);
    FUN_00475e60(param_2);
    *puVar1 = &PTR_FUN_0060bf40;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


