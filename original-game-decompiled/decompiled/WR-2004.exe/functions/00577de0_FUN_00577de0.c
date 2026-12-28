
/* ==== FUN_00577de0 @ 00577de0 ==== 
 * signature: undefined FUN_00577de0(void)
 * body: 00577de0-00577e98
 */

void __fastcall FUN_00577de0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  if ((iVar1 != 0) && (0.0 < *(float *)(param_1 + 0x140))) {
    FUN_0055489a();
    if ((*(ushort *)(param_1 + 0x14) & 0x800) == 0) {
      iVar2 = __ftol();
    }
    else {
      iVar2 = __ftol();
    }
    if (iVar1 <= iVar2) {
      iVar2 = iVar1 + -1;
    }
    *(int *)(param_1 + 0x118) = iVar2;
  }
  return;
}


