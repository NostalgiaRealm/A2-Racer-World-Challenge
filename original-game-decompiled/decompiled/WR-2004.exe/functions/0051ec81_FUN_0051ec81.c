
/* ==== FUN_0051ec81 @ 0051ec81 ==== 
 * signature: undefined FUN_0051ec81(void)
 * body: 0051ec81-0051ecd6
 */

void __fastcall FUN_0051ec81(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (DAT_0063c82c != '\0') {
    DAT_0063c82c = '\0';
    thunk_FUN_00480530(param_1);
    local_8 = FUN_00534bc0();
    FUN_00475d20(s_Welcome_0063d2f0);
    puVar1 = local_c;
    FUN_005351e0(puVar1);
    FUN_00502320(puVar1);
    FUN_00475e70();
  }
  return;
}


