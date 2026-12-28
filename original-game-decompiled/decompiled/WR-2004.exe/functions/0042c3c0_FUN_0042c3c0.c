
/* ==== FUN_0042c3c0 @ 0042c3c0 ==== 
 * signature: undefined FUN_0042c3c0(void)
 * body: 0042c3c0-0042c42d
 */

void __fastcall FUN_0042c3c0(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)(param_1 + 0xda);
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    puVar1 = *(uint **)(*(int *)(param_1 + 0xdc) + uVar3 * 4);
    FUN_00437540();
    *puVar1 = *puVar1 & 0xffffffcf;
  }
  iVar2 = *(int *)(param_1 + 0xdc);
  if (iVar2 == param_1 + 0xe0) {
    *(undefined2 *)(param_1 + 0xda) = 0;
    return;
  }
  if (iVar2 != 0) {
    thunk_FUN_00479b20(iVar2);
  }
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined2 *)(param_1 + 0xd8) = 0;
  *(undefined2 *)(param_1 + 0xda) = 0;
  return;
}


