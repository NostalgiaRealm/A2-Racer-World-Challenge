
/* ==== FUN_0045b8c0 @ 0045b8c0 ==== 
 * signature: undefined FUN_0045b8c0(void)
 * body: 0045b8c0-0045b8ec
 */

void FUN_0045b8c0(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(param_1 * 4);
  if (0 < param_1) {
    do {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      puVar1 = puVar1 + 1;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}


