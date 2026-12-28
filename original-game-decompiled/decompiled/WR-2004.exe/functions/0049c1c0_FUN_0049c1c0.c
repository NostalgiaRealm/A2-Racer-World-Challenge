
/* ==== FUN_0049c1c0 @ 0049c1c0 ==== 
 * signature: undefined FUN_0049c1c0(void)
 * body: 0049c1c0-0049c1e9
 */

void __fastcall FUN_0049c1c0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0060c210;
  if (*(char *)(param_1 + 1) != '\0') {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1);
    }
    *(undefined1 *)(param_1 + 1) = 0;
  }
  param_1[2] = 0;
  return;
}


