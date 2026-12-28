
/* ==== FUN_00548970 @ 00548970 ==== 
 * signature: undefined FUN_00548970(void)
 * body: 00548970-00548988
 */

undefined4 FUN_00548970(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_005487d0(param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 4);
  }
  return 0;
}


