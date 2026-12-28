
/* ==== FUN_0057ebc0 @ 0057ebc0 ==== 
 * signature: undefined FUN_0057ebc0(void)
 * body: 0057ebc0-0057ec16
 */

void __fastcall FUN_0057ebc0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xf8) == 0) {
    iVar1 = FUN_00423d90((uint)*(ushort *)(*(int *)(param_1 + 0xec) + 8) * 0xc);
    if (iVar1 != 0) {
      *(int *)(param_1 + 0xf8) = iVar1;
      *(undefined1 *)(param_1 + 0xfd) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0xf8) = 0;
    *(undefined1 *)(param_1 + 0xfd) = 1;
  }
  return;
}


