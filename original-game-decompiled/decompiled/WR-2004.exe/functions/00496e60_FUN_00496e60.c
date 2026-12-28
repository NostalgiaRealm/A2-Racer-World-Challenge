
/* ==== FUN_00496e60 @ 00496e60 ==== 
 * signature: undefined FUN_00496e60(void)
 * body: 00496e60-00496ec3
 */

void __thiscall FUN_00496e60(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x24);
  iVar2 = 0;
  if (uVar1 != 0) {
    do {
      if ((int)uVar1 <= *(int *)(param_1 + 0x28)) {
        *(undefined4 *)(param_1 + 0x28) = 0;
      }
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 4) + 0xc) ==
          param_3) {
        iVar2 = *(int *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 4);
        *param_2 = iVar2;
        if (iVar2 == 0) {
          return;
        }
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        return;
      }
      iVar2 = iVar2 + 1;
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    } while (iVar2 < (int)uVar1);
  }
  *param_2 = 0;
  return;
}


