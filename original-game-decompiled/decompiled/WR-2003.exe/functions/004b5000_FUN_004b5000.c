
/* ==== FUN_004b5000 @ 004b5000 ==== 
 * signature: undefined FUN_004b5000(void)
 * body: 004b5000-004b5088
 */

void __thiscall FUN_004b5000(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x18) + param_2 * 4);
    iVar1 = ((param_3 - iVar1) * 100) / (*(int *)(*(int *)(param_1 + 0x20) + param_2 * 4) - iVar1);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (100 < iVar1) {
      iVar1 = 100;
    }
    iVar2 = 0;
    if (*(short *)(param_1 + 4) != 0) {
      do {
        FUN_004b46c0(param_2,iVar1,*(undefined4 *)(param_1 + 0x30),param_4,
                     *(undefined1 *)(param_1 + 0x2c));
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 4));
    }
    *(int *)(param_1 + 0x30) = iVar1;
  }
  return;
}


