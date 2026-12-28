
/* ==== FUN_00555bfd @ 00555bfd ==== 
 * signature: undefined FUN_00555bfd(void)
 * body: 00555bfd-00555c09
 */

char * __fastcall FUN_00555bfd(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}


