
/* ==== FUN_00613a70 @ 00613a70 ==== 
 * signature: undefined FUN_00613a70(void)
 * body: 00613a70-00613a87
 */

char * FUN_00613a70(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  while (pcVar2 = pcVar2 + 1, cVar1 != '\0') {
    cVar1 = *pcVar2;
  }
  return pcVar2 + (-1 - (int)param_1);
}


