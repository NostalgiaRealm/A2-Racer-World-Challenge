
/* ==== FUN_00431c60 @ 00431c60 ==== 
 * signature: undefined FUN_00431c60(void)
 * body: 00431c60-00431c9e
 */

bool FUN_00431c60(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x84) != '\0') && (*(char *)(param_2 + 0x84) != '\0')) {
    iVar1 = _strncmp((char *)(param_1 + 0x84),(char *)(param_2 + 0x84),8);
    return iVar1 != 0;
  }
  return true;
}


