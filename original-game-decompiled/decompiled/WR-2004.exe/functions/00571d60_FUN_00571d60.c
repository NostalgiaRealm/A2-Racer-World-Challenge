
/* ==== FUN_00571d60 @ 00571d60 ==== 
 * signature: undefined FUN_00571d60(void)
 * body: 00571d60-00571d7a
 */

undefined4 FUN_00571d60(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,&DAT_00643f5c);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}


