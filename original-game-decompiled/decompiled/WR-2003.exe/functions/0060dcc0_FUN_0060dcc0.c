
/* ==== FUN_0060dcc0 @ 0060dcc0 ==== 
 * signature: undefined FUN_0060dcc0(void)
 * body: 0060dcc0-0060dcf7
 */

void __thiscall FUN_0060dcc0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x28) != 0) && ((*(uint *)(param_1 + 0x48) & 0x80000) != 0)) {
    iVar1 = __ftol();
    if (iVar1 != 0) {
      FUN_0057b540(param_2);
    }
  }
  return;
}


