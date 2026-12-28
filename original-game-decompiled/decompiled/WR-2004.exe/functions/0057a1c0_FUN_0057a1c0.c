
/* ==== FUN_0057a1c0 @ 0057a1c0 ==== 
 * signature: undefined FUN_0057a1c0(void)
 * body: 0057a1c0-0057a297
 */

void __thiscall FUN_0057a1c0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar2 = (uint)*(ushort *)(param_1 + 8);
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar3 = thunk_FUN_00479a60(uVar2 << 3);
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    uVar2 = 0;
    *(undefined2 *)(param_1 + 10) = 1;
    if (*(short *)(param_1 + 8) != 0) {
      do {
        iVar4 = *(int *)(param_1 + 0x28);
        *(undefined4 *)(iVar4 + uVar2 * 8) = param_2[uVar2 * 2];
        *(undefined4 *)(iVar4 + 4 + uVar2 * 8) = param_2[uVar2 * 2 + 1];
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(ushort *)(param_1 + 8));
      return;
    }
  }
  else {
    uVar5 = *(ushort *)(param_1 + 10) * uVar2;
    iVar4 = thunk_FUN_00479a60((uVar2 + uVar5) * 8);
    uVar2 = 0;
    if (uVar5 != 0) {
      do {
        iVar1 = *(int *)(param_1 + 0x28);
        *(undefined4 *)(iVar4 + uVar2 * 8) = *(undefined4 *)(iVar1 + uVar2 * 8);
        *(undefined4 *)(iVar4 + 4 + uVar2 * 8) = *(undefined4 *)(iVar1 + 4 + uVar2 * 8);
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar5);
    }
    thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x28));
    uVar2 = 0;
    *(int *)(param_1 + 0x28) = iVar4;
    if (*(short *)(param_1 + 8) != 0) {
      iVar4 = uVar5 * 8;
      do {
        iVar1 = *(int *)(param_1 + 0x28);
        *(undefined4 *)(iVar4 + iVar1) = *param_2;
        *(undefined4 *)(iVar4 + 4 + iVar1) = param_2[1];
        uVar2 = uVar2 + 1;
        param_2 = param_2 + 2;
        iVar4 = iVar4 + 8;
      } while (uVar2 < *(ushort *)(param_1 + 8));
    }
    *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
  }
  return;
}


