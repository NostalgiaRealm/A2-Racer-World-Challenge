
/* ==== FUN_00496df0 @ 00496df0 ==== 
 * signature: undefined FUN_00496df0(void)
 * body: 00496df0-00496e53
 */

void __thiscall FUN_00496df0(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x18);
  iVar2 = 0;
  if (uVar1 != 0) {
    do {
      if ((int)uVar1 <= *(int *)(param_1 + 0x1c)) {
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c) * 4) + 0xc) ==
          param_3) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x1c) * 4);
        *param_2 = iVar2;
        if (iVar2 == 0) {
          return;
        }
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        return;
      }
      iVar2 = iVar2 + 1;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    } while (iVar2 < (int)uVar1);
  }
  *param_2 = 0;
  return;
}


