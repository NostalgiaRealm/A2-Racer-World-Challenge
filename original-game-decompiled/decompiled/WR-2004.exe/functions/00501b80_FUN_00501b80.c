
/* ==== FUN_00501b80 @ 00501b80 ==== 
 * signature: undefined FUN_00501b80(void)
 * body: 00501b80-00501bac
 */

int __thiscall FUN_00501b80(int param_1,char param_2)

{
  if ((param_2 != '\0') || (*(char *)(param_1 + 0x1038) != '\0')) {
    FUN_00501bb0();
    *(undefined1 *)(param_1 + 0x1038) = 0;
  }
  return param_1 + 0x1020;
}


