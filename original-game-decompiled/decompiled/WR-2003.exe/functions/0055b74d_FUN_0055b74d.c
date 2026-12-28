
/* ==== FUN_0055b74d @ 0055b74d ==== 
 * signature: undefined FUN_0055b74d(void)
 * body: 0055b74d-0055b759
 */

char * __fastcall FUN_0055b74d(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}


