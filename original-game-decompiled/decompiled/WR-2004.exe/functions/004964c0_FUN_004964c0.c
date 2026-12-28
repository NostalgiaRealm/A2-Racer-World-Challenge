
/* ==== FUN_004964c0 @ 004964c0 ==== 
 * signature: undefined FUN_004964c0(void)
 * body: 004964c0-00496561
 */

void __fastcall FUN_004964c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(param_1 + 0x2c);
  iVar2 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + iVar3) + 0x10) = 0;
    } while (iVar2 < (int)(uint)uVar1);
  }
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0x20) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0041b5d0();
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) << 2);
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar3 = *(int *)(param_1 + 0x28);
  iVar2 = iVar3 + (uint)*(ushort *)(param_1 + 0x2c) * 4;
  for (; iVar3 != iVar2; iVar3 = iVar3 + 4) {
    FUN_0049a1e0();
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}


