
/* ==== FUN_00566680 @ 00566680 ==== 
 * signature: undefined FUN_00566680(void)
 * body: 00566680-0056668f
 */

int FUN_00566680(char *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; *param_1 != '\0'; param_1 = param_1 + 1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


