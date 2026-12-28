
/* ==== FUN_005771d0 @ 005771d0 ==== 
 * signature: undefined FUN_005771d0(void)
 * body: 005771d0-005771ea
 */

undefined4 FUN_005771d0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00569c70(param_1,&DAT_00652594);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}


