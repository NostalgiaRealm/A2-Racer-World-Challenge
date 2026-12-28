
/* ==== FUN_0049e820 @ 0049e820 ==== 
 * signature: undefined FUN_0049e820(void)
 * body: 0049e820-0049e849
 */

void __fastcall FUN_0049e820(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00618238;
  if (*(char *)(param_1 + 1) != '\0') {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1);
    }
    *(undefined1 *)(param_1 + 1) = 0;
  }
  param_1[2] = 0;
  return;
}


