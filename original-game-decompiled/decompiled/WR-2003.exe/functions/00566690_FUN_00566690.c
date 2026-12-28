
/* ==== FUN_00566690 @ 00566690 ==== 
 * signature: undefined FUN_00566690(void)
 * body: 00566690-005666b2
 */

char * FUN_00566690(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  for (; (param_3 != 0 && (cVar1 = *param_2, *pcVar2 = cVar1, cVar1 != '\0')); param_2 = param_2 + 1
      ) {
    pcVar2 = pcVar2 + 1;
    param_3 = param_3 + -1;
  }
  return param_1;
}


