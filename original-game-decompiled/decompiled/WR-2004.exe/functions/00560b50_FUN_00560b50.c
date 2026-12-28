
/* ==== FUN_00560b50 @ 00560b50 ==== 
 * signature: undefined FUN_00560b50(void)
 * body: 00560b50-00560b5f
 */

int FUN_00560b50(char *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


