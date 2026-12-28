
/* ==== FUN_0057ead0 @ 0057ead0 ==== 
 * signature: undefined FUN_0057ead0(void)
 * body: 0057ead0-0057eb32
 */

void __fastcall FUN_0057ead0(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0xf4) == 0) &&
     (uVar1 = *(ushort *)(*(int *)(param_1 + 0xec) + 8), uVar1 != 0)) {
    iVar2 = FUN_00423d90((uint)uVar1 * 0xc);
    if (iVar2 != 0) {
      *(int *)(param_1 + 0xf4) = iVar2;
      *(undefined1 *)(param_1 + 0xfc) = 1;
      return;
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
    *(undefined1 *)(param_1 + 0xfc) = 1;
  }
  return;
}


