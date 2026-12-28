
/* ==== FUN_004d2b50 @ 004d2b50 ==== 
 * signature: undefined FUN_004d2b50(void)
 * body: 004d2b50-004d2b7d
 */

void __thiscall FUN_004d2b50(int param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + 0x17d);
  do {
    if (*pcVar1 != param_2) {
      *pcVar1 = param_2;
      *(undefined1 *)(param_1 + 0x174) = 1;
    }
    pcVar1 = pcVar1 + 1;
  } while ((int)(pcVar1 + (-0x17d - param_1)) < 4);
  return;
}


