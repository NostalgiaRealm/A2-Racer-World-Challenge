
/* ==== FUN_00430420 @ 00430420 ==== 
 * signature: undefined FUN_00430420(void)
 * body: 00430420-00430491
 */

void __fastcall FUN_00430420(int param_1)

{
  short sVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 8);
  sVar1 = *(short *)(iVar2 + 0x10);
  while (sVar1 != 0) {
    iVar2 = *(int *)((uint)*(ushort *)(iVar2 + 0xe) * 0x10 + 0xc + *(int *)(iVar2 + 4));
    FUN_004262a0(*(undefined4 *)(iVar2 + 4));
    thunk_FUN_00479b20(iVar2);
    iVar2 = *(int *)(param_1 + 8);
    sVar1 = *(short *)(iVar2 + 0x10);
  }
  thunk_FUN_00479b20(*(undefined4 *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar2 != 0) {
    FUN_00425fa0();
    thunk_FUN_00479b20(iVar2);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


