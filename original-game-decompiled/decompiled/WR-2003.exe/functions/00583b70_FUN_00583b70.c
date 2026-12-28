
/* ==== FUN_00583b70 @ 00583b70 ==== 
 * signature: undefined FUN_00583b70(void)
 * body: 00583b70-00583b8a
 */

undefined4 FUN_00583b70(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_00569c70(param_1,&DAT_00644758);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}


