
/* ==== FUN_0056a980 @ 0056a980 ==== 
 * signature: undefined FUN_0056a980(void)
 * body: 0056a980-0056a99a
 */

undefined4 FUN_0056a980(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,&DAT_00643d18);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}


