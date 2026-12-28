
/* ==== FUN_0057e030 @ 0057e030 ==== 
 * signature: undefined FUN_0057e030(void)
 * body: 0057e030-0057e04a
 */

undefined4 FUN_0057e030(char *param_1)

{
  int iVar1;
  
  iVar1 = __strcmpi(param_1,&DAT_006363bc);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}


