
/* ==== FUN_0054e570 @ 0054e570 ==== 
 * signature: undefined FUN_0054e570(void)
 * body: 0054e570-0054e5af
 */

void __thiscall FUN_0054e570(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0054e4f0(param_2,*(undefined4 *)(*(int *)(param_1 + 0xa0) + 8));
  cVar1 = FUN_0054e530(uVar2);
  if (cVar1 != '\0') {
    *(undefined1 *)(param_1 + 0x184) = 1;
  }
  FUN_0054e5b0(param_2);
  FUN_0054df50(param_2);
  return;
}


