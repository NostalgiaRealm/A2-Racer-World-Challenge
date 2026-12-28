
/* ==== FUN_005092a0 @ 005092a0 ==== 
 * signature: undefined FUN_005092a0(void)
 * body: 005092a0-0050930d
 */

void __fastcall FUN_005092a0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x22);
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0x26) * 0x1c;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x1c) {
    FUN_0041b9c0(1);
    FUN_004780a0();
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x22),(uint)*(ushort *)(param_1 + 0x28) * 0x1c);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  return;
}


