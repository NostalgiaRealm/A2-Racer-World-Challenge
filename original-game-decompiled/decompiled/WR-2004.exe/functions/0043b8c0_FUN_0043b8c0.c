
/* ==== FUN_0043b8c0 @ 0043b8c0 ==== 
 * signature: undefined FUN_0043b8c0(void)
 * body: 0043b8c0-0043b934
 */

void __fastcall FUN_0043b8c0(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x8a);
  uVar4 = (uint)uVar1;
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x8c) + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(1);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x80) + 8))(-(uint)uVar1);
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 != param_1 + 0x90) {
    if (iVar3 != 0) {
      thunk_FUN_00479b20(iVar3);
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    *(undefined2 *)(param_1 + 0x88) = 0;
  }
  *(undefined2 *)(param_1 + 0x8a) = 0;
  return;
}


