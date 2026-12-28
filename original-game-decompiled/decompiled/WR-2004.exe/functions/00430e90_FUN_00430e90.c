
/* ==== FUN_00430e90 @ 00430e90 ==== 
 * signature: undefined FUN_00430e90(void)
 * body: 00430e90-00430ece
 */

bool FUN_00430e90(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 0x84) != '\0') && (*(char *)(param_2 + 0x84) != '\0')) {
    iVar1 = _strncmp((char *)(param_1 + 0x84),(char *)(param_2 + 0x84),8);
    return iVar1 != 0;
  }
  return true;
}


