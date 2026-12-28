
/* ==== FUN_0047cf00 @ 0047cf00 ==== 
 * signature: undefined FUN_0047cf00(void)
 * body: 0047cf00-0047cf30
 */

void __fastcall FUN_0047cf00(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0060b994;
  if ((*(char *)(param_1 + 3) != '\0') && (iVar1 = param_1[2], iVar1 != 0)) {
    FUN_0047b900();
    thunk_FUN_00479b20(iVar1);
  }
  *param_1 = &PTR_FUN_0060b99c;
  return;
}


