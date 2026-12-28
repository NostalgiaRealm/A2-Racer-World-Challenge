
/* ==== FUN_00579260 @ 00579260 ==== 
 * signature: undefined FUN_00579260(void)
 * body: 00579260-0057929c
 */

void __fastcall FUN_00579260(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0xf4) == 0) &&
     (uVar1 = *(ushort *)(*(int *)(param_1 + 0xec) + 8), uVar1 != 0)) {
    uVar2 = thunk_FUN_00479a60((uint)uVar1 * 0xc);
    *(undefined4 *)(param_1 + 0xf4) = uVar2;
    *(undefined1 *)(param_1 + 0xfc) = 1;
  }
  return;
}


