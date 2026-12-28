
/* ==== FUN_0057d5e0 @ 0057d5e0 ==== 
 * signature: undefined FUN_0057d5e0(void)
 * body: 0057d5e0-0057d687
 */

void __fastcall FUN_0057d5e0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((iVar1 != 0) && (0.0 < *(float *)(param_1 + 0x140))) {
    FUN_0055a3ea();
    iVar2 = __ftol();
    if (iVar1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
    *(int *)(param_1 + 0x118) = iVar2;
  }
  return;
}


